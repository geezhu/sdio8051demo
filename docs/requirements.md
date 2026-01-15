# 需求文档：8051 GPIO 模拟 SDIO（SD 总线）访问 SD 存储卡

## 1. 背景与目标

在 8051 单片机上使用普通 IO 口（GPIO）模拟 SD 总线（常被称为 SDIO 物理接口：CLK/CMD/DAT[3:0]），完成 SD 存储卡初始化、切换到 4-bit 总线模式，并支持基本的块读写。

本项目以仓库中的 `SD.md`（SD Physical Layer Simplified Specification）为主要协议依据，时序可参考其中的 Bus Timing 章节（例如 6.6.6/6.6.7）。

## 2. 范围

### 2.1 目标范围（In Scope）
- **SD 存储卡（SD Memory Card）SD 模式**下的主机侧实现（Host），使用 GPIO bit-banging。
- 上电后完成初始化流程，进入 **Data Transfer Mode（tran）**。
- 使用 `ACMD6 (SET_BUS_WIDTH)` 将卡配置为 **4-bit** 数据宽度。
- 支持**单块**读写：
  - `CMD17`：读取单个 512B block。
  - `CMD24`：写入单个 512B block。
- 识别并兼容：
  - SDSC（字节地址）
  - SDHC/SDXC（512B 块地址）
- 基本错误处理（超时、响应 CRC、数据 CRC、写入 busy 等）。

### 2.2 非目标范围（Out of Scope）
- SPI 模式（虽然 `SD.md` 也包含 SPI 章节，但本项目目标是 SD 总线模式）。
- SDIO I/O 功能卡（`CMD52/CMD53` 等，规范在独立的 “SDIO Card Specification” 中，不在 `SD.md`）。
- UHS-I/UHS-II（1.8V、调谐 CMD19、DDR/高速时序等）。
- 多块读写（`CMD18/CMD25`）、擦除（`CMD32/33/38`）、锁卡（`CMD42`）等高级功能：可作为后续扩展。

## 3. 术语与约定
- **SD 总线信号**：`CLK`、`CMD`、`DAT0..DAT3`（空闲时由上拉保持高）。
- **RCA**：Relative Card Address，`CMD3` 获得，用于后续选卡 `CMD7`。
- **OCR**：Operation Conditions Register，`ACMD41` 的 `R3` 响应携带，含 `CCS`（容量类型）。
- **CRC7**：命令/响应校验（除 `R3`），多项式 `x^7 + x^3 + 1`。
- **CRC16**：数据块校验，多项式 `x^16 + x^12 + x^5 + 1`；4-bit 时每条 DAT 线各自计算。
- 仅考虑 **单卡**拓扑（1 Host : 1 Card）。

## 4. 硬件/电气前提

### 4.1 电压与电平
- SD 卡信号电平为 **3.3V**；若 8051 运行在 5V，需要：
  - `CMD/CLK/DATx` 的电平转换（推荐双向电平转换器或分立 MOSFET/缓冲器方案）。
  - 可靠的 3.3V 供电与地参考。

### 4.2 上拉与 IO 驱动方式
- `CMD` 与 `DAT0..DAT3` 需要外部上拉到 3.3V（常见 10k–47k，按硬件设计与速度选择）。
- 8051 端口常见为“准双向”，更适合以“**拉低有效 + 释放为高**”的方式工作（接近开漏）。本项目在低速下可接受，但需要在设计中明确：
  - **高电平主要依赖上拉**，因此时钟频率需保守。
  - 写数据/命令期间需要在位边界内保持稳定电平。

### 4.3 引脚使用约束
- 卡端规范指出：**DAT1–DAT3 在上电时为输入，收到 `ACMD6` 后才作为 DAT 线工作**；主机在未启用 4-bit 前应保持自身 DAT1–DAT3 为输入/释放状态，避免总线冲突。

## 5. 功能需求

### 5.1 初始化
实现 SD 模式初始化流程（参考 `SD.md` 4.2.3/4.9 及图 4-2）：
1. VDD 稳定后，保持 `CMD=1`，提供**至少 74 个时钟**后再发首条命令。
2. `CMD0` 复位进入 idle。
3. `CMD8` 电压与版本探测（VHS=2.7–3.6V，带 CRC7），接收 `R7` 回显。
4. 循环发送 `ACMD41`（`CMD55` + `ACMD41`），直到 `R3.OCR[31]=1` 表示 ready；总时限至少 1s。
5. `CMD2` 读取 CID（`R2`，136-bit）。
6. `CMD3` 获取 RCA（`R6`）。
7. `CMD7` 选卡进入 tran（`R1`，并检查 `CARD_IS_LOCKED`）。
8. 如为 SDSC：发送 `CMD16` 设置 block length=512。

### 5.2 切换 4-bit 总线
- 在 tran 且卡未锁定时发送 `ACMD6`，参数 `bus width='10'b`（4-bit）。
- 可选：通过 `ACMD51 (SEND_SCR)` 读取 SCR，检查 `SD_BUS_WIDTHS` 字段确认卡支持 4-bit。

### 5.3 块读写
#### 5.3.1 单块读（CMD17）
- 输入：LBA（或字节地址，取决于卡类型）、512B 缓冲区。
- 输出：512B 数据；校验 1-bit 或 4-bit 对应的 CRC16（4-bit 为每线 CRC16）。
- 超时：等待数据起始位与整块接收需有明确超时策略。

#### 5.3.2 单块写（CMD24）
- 输入：LBA（或字节地址）、512B 数据。
- 主机发送数据块与 CRC16（4-bit 为每线 CRC16），等待卡返回 CRC 状态并处理 busy（DAT0 低）。
- 写入完成后可用 `CMD13 (SEND_STATUS)` 做状态确认。

### 5.4 卡容量类型与地址规则
- 若 `R3.OCR.CCS=0`：SDSC，`CMD17/CMD24` 参数为**字节地址**；通常需 `CMD16=512`。
- 若 `R3.OCR.CCS=1`：SDHC/SDXC，参数为**块地址（512B 单位）**；`CMD16` 不影响内存访问块长（固定 512B）。

### 5.5 API 形态（建议）
- `sd_init() -> status`
- `sd_set_bus_width_4() -> status`
- `sd_read_block(uint32_t lba, uint8_t *buf512) -> status`
- `sd_write_block(uint32_t lba, const uint8_t *buf512) -> status`
- `sd_get_card_info(...) -> status`（OCR/CCS/RCA/容量）

### 5.6 错误码与可观测性
至少区分：
- `TIMEOUT`（等待响应/数据/busy 超时）
- `CRC7_ERROR`、`CRC16_ERROR`
- `ILLEGAL_COMMAND`（R1 中对应位）
- `ADDRESS_ERROR/BLOCK_LEN_ERROR/WP_VIOLATION` 等（R1 状态位）
- `UNSUPPORTED`（如不支持 4-bit）

建议提供可选的 debug 钩子（串口打印/回调），用于记录关键阶段的命令、响应与 OCR/RCA。

## 6. 时序与性能需求
- 初始化阶段：低速时钟（典型 <400kHz；实际由 GPIO bit-banging 能力决定）。
- 数据阶段：可在可控范围内提高，但需保证上拉、边沿与采样裕量。
- 事务结束：按规范建议，在最后一次总线事务后提供 **额外 8 个时钟**再停钟（适用于无响应/有响应/读/写事务）。

## 7. 安全性与数据风险
- 写操作可能破坏文件系统；集成测试必须使用**专用测试卡**或明确的测试区域（例如卡尾部预留块）。
- 不实现 `CMD42` 解锁时：若检测到 `CARD_IS_LOCKED=1`，应直接返回错误并停止进一步操作。

## 8. 交付物（后续编码阶段）
- 8051 C 源码：HAL/协议栈/示例。
- 单元测试与集成测试脚本/说明（见 `docs/unit-test-plan.md` 与 `docs/integration-test-plan.md`）。

