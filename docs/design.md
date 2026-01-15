# 设计文档：8051 GPIO 模拟 SDIO（SD 总线）Host

## 1. 总体方案

采用“分层 + 状态机”结构，将 GPIO 时序、CRC、命令/响应解析、数据块传输与卡级流程分离，便于在 8051 的资源约束下逐步验证。

### 1.1 分层结构
- **HAL（硬件抽象层）**
  - GPIO 读写/释放（准双向口：写 0 拉低、写 1 释放为高）
  - 微秒级延时（用于控制 SDCLK 周期）
  - 可选：串口日志输出
- **PHY（物理层 bit-bang）**
  - `clk_tick()`：产生一个时钟周期（上升沿采样、下降沿换数据）
  - `cmd_write_bit()/cmd_read_bit()`：CMD 单线串行
  - `dat_read_nibble()/dat_write_nibble()`：DAT[3:0] 并行 4bit
- **CRC 层**
  - `crc7_update(bit)`：命令/响应 CRC7（多项式 `x^7 + x^3 + 1`）
  - `crc16_update(bit)`：数据 CRC16（多项式 `x^16 + x^12 + x^5 + 1`）
  - 4-bit 模式：为 DAT0..DAT3 各维护一份 CRC16
- **CMD 层**
  - 发送 48-bit 命令 token（Start=0, Trans=1, Index[5:0], Arg[31:0], CRC7[6:0], End=1）
  - 接收/解析 `R1/R2/R3/R6/R7`
  - 超时与错误位映射
- **DATA 层**
  - 1-bit/4-bit 数据块接收与发送（512B + CRC16）
  - 写入 busy 处理（DAT0 低）
- **CARD 层（卡流程）**
  - `sd_init()`：完成识别与进入 tran
  - `sd_set_bus_width(4)`：`ACMD6`
  - `sd_read_block()/sd_write_block()`：块读写

## 2. IO 与电气设计约束

### 2.1 信号连接
- `SD_CLK`：主机输出
- `SD_CMD`：双向（主机输出命令、卡输出响应）
- `SD_DAT0..SD_DAT3`：双向数据线

### 2.2 方向/三态策略（重点）
- **初始化前/1-bit 模式**：主机应保持 `DAT1..DAT3` 为输入/释放，避免与卡端冲突（卡端上电时这些线为输入，收到 `ACMD6` 后才作为数据线）。
- 8051 准双向 IO 推荐“开漏式使用”：
  - 输出 0：强拉低
  - 输出 1：释放（由外部上拉拉高）
- 由于上升沿由上拉决定，**时钟频率需保守**，并在设计中默认低速运行。

### 2.3 上拉建议
- `CMD`、`DAT0..DAT3` 均需上拉到 3.3V（数值按硬件与速度调优）。
- 若使用电平转换器，需确认其在双向与开漏场景下的行为与上拉需求。

## 3. 时钟与采样时序

### 3.1 采样原则
参考默认速率时序（`SD.md` 6.6.6/6.6.7）：
- 低速 bit-bang 实现可采用：
  - **下降沿前准备输出**
  - **上升沿后采样输入**
  - 每半周期提供充足延时（远大于 ns 级最小要求）

### 3.2 事务结束附加时钟
按 `SD.md` CRC 章节描述：最后一次总线事务后提供 **8 个额外时钟**，帮助卡完成内部收尾，再停止时钟。

## 4. 协议关键数据结构

### 4.1 命令 token（48-bit）
`SD.md` 4.7.2（Command Format）：
- bit47：Start=0
- bit46：Transmission=1（Host->Card）
- bit45..40：CMD index
- bit39..8：Argument
- bit7..1：CRC7
- bit0：End=1

### 4.2 响应格式（摘取关键点）
`SD.md` 4.9：
- **R1**（48-bit，带 CRC7）：含 32-bit card status（错误位/状态位）。
- **R2**（136-bit）：CID/CSD（含内部 CRC7），无外部 CRC 字段。
- **R3**（48-bit）：OCR（CRC 字段为保留全 1，不校验 CRC7）。
- **R6**（48-bit）：`CMD3` 返回 RCA + 部分状态位。
- **R7**（48-bit，带 CRC7）：`CMD8` 回显电压与 check pattern。

## 5. 初始化与 4-bit 切换流程

### 5.1 上电准备
`SD.md` 6.4.1.1/6.4.1.4：
- VDD 达到稳定后等待 ≥1ms。
- 保持 `CMD=1`，提供 **至少 74 个 SDCLK** 再发第一条命令。

### 5.2 初始化（SD 模式）
参考 `SD.md` 图 4-2（Card Initialization and Identification Flow）：
1. `CMD0`：进入 idle（无响应）。
2. `CMD8`：参数设置 VHS=2.7–3.6V，带 CRC7；接收 `R7` 校验回显。
3. `ACMD41` 循环：
   - 发送 `CMD55(RCA=0)`，再发送 `ACMD41`（电压窗口 + HCS）。
   - 直到 `R3.OCR[31]=1`（ready），总时限至少 1s。
   - 解析 `R3.OCR[30]=CCS` 判断 SDSC/SDHC/SDXC。
4. `CMD2`：读取 CID（`R2`）。
5. `CMD3`：读取 RCA（`R6`）。
6. `CMD7(RCA)`：选卡进入 tran；检查 `R1` 的 `CARD_IS_LOCKED` 等状态位。
7. SDSC 场景：`CMD16(512)` 设置块长（SDHC/SDXC 固定 512B，不受影响）。

### 5.3 切换 4-bit（ACMD6）
`SD.md` 4.3.1/表 4-31：
- 进入 tran 且未锁卡后：
  - `CMD55(RCA)` + `ACMD6(arg[1:0]=2)`，选择 4-bit。
- 切换后 `DAT1..DAT3` 才开始作为数据线参与数据传输。
- 可选校验：`ACMD51(SEND_SCR)` 读取 SCR，检查 `SD_BUS_WIDTHS` 字段是否包含 4-bit 支持。

## 6. 数据块传输设计

### 6.1 4-bit “Usual Data” 位映射
参考 `SD.md` Figure 3-9（Data Packet Format - Usual Data）：
- 每个时钟周期并行传 4 bit：
  - 第 1 个周期：`DAT3..DAT0` = `b7 b6 b5 b4`
  - 第 2 个周期：`DAT3..DAT0` = `b3 b2 b1 b0`
- 因此每个字节用 2 个时钟周期传完（高 nibble 再低 nibble），字节内按 MSB->LSB。

### 6.2 读单块（CMD17）
流程（SD 模式）：
1. 发送 `CMD17(addr)`，接收 `R1`。
2. 等待数据开始（DAT 线出现 start bit：4-bit 时为“一拍全 0”）。
3. 接收 512B 数据：
   - 每字节 2 拍，组装为 8-bit。
4. 接收 CRC16：
   - 4-bit 时 **每条 DAT 线独立 CRC16**，CRC 位段持续 16 个时钟周期（每周期 4 线各 1 bit）。
5. 结束位（1 拍全 1）后提供额外 8 个时钟。

### 6.3 写单块（CMD24）
流程（SD 模式）：
1. 发送 `CMD24(addr)`，接收 `R1`。
2. 主机发送数据块：
   - start bit（1 拍全 0）
   - 512B 数据（每字节 2 拍）
   - CRC16（16 拍；4 线并行，分别为各线 CRC16 的 bit15..0）
   - end bit（1 拍全 1）
3. 卡返回 CRC 状态（通常在 DAT0 上）并进入 busy（DAT0 拉低），主机等待释放或用 `CMD13` 轮询状态。
4. 结束后同样补 8 个时钟。

## 7. 地址规则与卡类型
参考 `SD.md` 4.3.14：
- SDSC：命令参数为字节地址。
- SDHC/SDXC：命令参数为 512B 块地址。
- 设计中应在 `sd_init()` 时记录 `card_type`，并在 `sd_read_block/sd_write_block` 内统一换算地址。

## 8. 超时与错误处理策略
- `CMD8` 无响应：按“老卡/不支持电压/不兼容”路径处理（可降级策略可后续定义）。
- `ACMD41`：循环等待 ready，建议超时 ≥1s（从第一次有效电压窗口的 ACMD41 开始计时）。
- 响应 CRC 错误：对带 CRC7 的响应做校验，失败则重试或返回错误。
- 数据 CRC 错误：读时丢弃并重试；写时返回错误并用 `CMD13` 获取更多状态信息。
- busy 超时：写后等待 DAT0 释放，超时则返回 `TIMEOUT_BUSY`。

## 9. 资源与实现约束（8051）
- 单块缓存：至少需要 512B 缓冲（内部 RAM 不足则需外部 RAM 或分段处理策略）。
- 代码体积：CRC + bit-bang + 协议解析需控制在编译器与存储限制内。
- 时钟：建议先以低速（例如 50–200kHz 量级）验证可靠性，再评估提速空间。

## 10. 无法识别/理解的图片记录

以下图片在当前 `SD.md` 版本中信息缺失或几乎不可辨认（多为极小裁剪或水印遮挡），建议对照原始 PDF 或重新导出：

### 10.1 外链图片（`cdn.noedgeai.com`，离线不可用）
- `https://cdn.noedgeai.com/bo_d5k9kon7aajc73849clg_119.jpg?x=269&y=1653&w=318&h=213&r=0`
- `https://cdn.noedgeai.com/bo_d5k9kon7aajc73849clg_127.jpg?x=642&y=1160&w=227&h=32&r=0`
- `https://cdn.noedgeai.com/bo_d5k9kon7aajc73849clg_127.jpg?x=648&y=1085&w=217&h=32&r=0`
- `https://cdn.noedgeai.com/bo_d5k9kon7aajc73849clg_127.jpg?x=656&y=1122&w=210&h=32&r=0`
- `https://cdn.noedgeai.com/bo_d5k9kon7aajc73849clg_127.jpg?x=659&y=1196&w=212&h=34&r=0`
- `https://cdn.noedgeai.com/bo_d5k9kon7aajc73849clg_127.jpg?x=679&y=1494&w=180&h=30&r=0`
- `https://cdn.noedgeai.com/bo_d5k9kon7aajc73849clg_127.jpg?x=681&y=1529&w=180&h=32&r=0`
- `https://cdn.noedgeai.com/bo_d5k9kon7aajc73849clg_127.jpg?x=686&y=1233&w=184&h=33&r=0`
- `https://cdn.noedgeai.com/bo_d5k9kon7aajc73849clg_127.jpg?x=688&y=1455&w=171&h=35&r=0`
- `https://cdn.noedgeai.com/bo_d5k9kon7aajc73849clg_127.jpg?x=690&y=1381&w=174&h=33&r=0`
- `https://cdn.noedgeai.com/bo_d5k9kon7aajc73849clg_127.jpg?x=691&y=1270&w=178&h=34&r=0`
- `https://cdn.noedgeai.com/bo_d5k9kon7aajc73849clg_127.jpg?x=691&y=1345&w=175&h=34&r=0`
- `https://cdn.noedgeai.com/bo_d5k9kon7aajc73849clg_127.jpg?x=691&y=1417&w=169&h=34&r=0`
- `https://cdn.noedgeai.com/bo_d5k9kon7aajc73849clg_127.jpg?x=693&y=1308&w=174&h=33&r=0`
- `https://cdn.noedgeai.com/bo_d5k9kon7aajc73849clg_127.jpg?x=975&y=1048&w=59&h=31&r=0`

### 10.2 本地图片（尺寸过小/水印遮挡）
- `images/bo_d5k9kon7aajc73849clg_119_269_1653_318_213_0.jpg`（几乎仅水印）
- `images/bo_d5k9kon7aajc73849clg_127_975_1048_59_31_0.jpg`（极小裁剪，无法辨识）
- `images/bo_d5k9kon7aajc73849clg_127_679_1494_180_30_0.jpg`（极小裁剪，无法辨识）
- `images/bo_d5k9kon7aajc73849clg_127_690_1381_174_33_0.jpg`（极小裁剪，无法辨识）
- `images/bo_d5k9kon7aajc73849clg_127_693_1308_174_33_0.jpg`（极小裁剪，无法辨识）
- `images/bo_d5k9kon7aajc73849clg_127_691_1417_169_34_0.jpg`（极小裁剪，无法辨识）
- `images/bo_d5k9kon7aajc73849clg_127_681_1529_180_32_0.jpg`（极小裁剪，无法辨识）
- `images/bo_d5k9kon7aajc73849clg_127_691_1345_175_34_0.jpg`（极小裁剪，无法辨识）
- `images/bo_d5k9kon7aajc73849clg_127_688_1455_171_35_0.jpg`（极小裁剪，无法辨识）
- `images/bo_d5k9kon7aajc73849clg_127_691_1270_178_34_0.jpg`（极小裁剪，无法辨识）
- `images/bo_d5k9kon7aajc73849clg_127_686_1233_184_33_0.jpg`（极小裁剪，无法辨识）
- `images/bo_d5k9kon7aajc73849clg_127_656_1122_210_32_0.jpg`（极小裁剪，无法辨识）
- `images/bo_d5k9kon7aajc73849clg_127_648_1085_217_32_0.jpg`（极小裁剪，无法辨识）
- `images/bo_d5k9kon7aajc73849clg_127_659_1196_212_34_0.jpg`（极小裁剪，无法辨识）
- `images/bo_d5k9kon7aajc73849clg_127_642_1160_227_32_0.jpg`（极小裁剪，无法辨识）

