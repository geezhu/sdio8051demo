# 单元测试文档：8051 SDIO（SD 总线）GPIO Host

> 目标：在不依赖真实 SD 卡硬件的条件下，尽可能验证“纯算法/纯格式”部分的正确性（CRC、比特流封装、响应解析、4-bit 数据映射），降低上板调试成本。

## 1. 测试范围
- CRC7（命令/响应，除 R3）
- CRC16（数据块；1-bit/4-bit）
- 命令 token 打包与序列化（48-bit）
- 响应 `R1/R2/R3/R6/R7` 的位级解析
- 4-bit “Usual Data” 的 byte/nibble 映射与反映射
- 超时与错误码映射逻辑（不含真实时序）

## 2. 测试方法与环境
### 2.1 Host-side 单元测试（推荐）
将 CRC、打包/解析、数据映射相关代码提取为与硬件无关的 C 模块，在 PC 上用 `gcc/clang` 运行测试。

### 2.2 On-target 单元测试（可选）
在 8051 上跑同一套测试向量（串口输出结果），用于验证移植后的整数宽度/位操作无误。

## 3. 测试用例设计

### 3.1 CRC7 测试
依据 `SD.md` 4.5（CRC7 Examples）：
- 用例 UT-CRC7-01：`CMD0(arg=0)`
  - 期望 CRC7 = `0b1001010`（对应 SPI CRC 字节 0x95 的高 7 位）
- 用例 UT-CRC7-02：`CMD17(arg=0)`
  - 期望 CRC7 = `0b0101010`（对应 SPI CRC 字节 0x55 的高 7 位）
- 用例 UT-CRC7-03：响应示例（`Response of CMD17`）
  - 期望 CRC7 = `0b0110011`

额外检查：
- 输入比特顺序：按规范“最左边 bit 先进入 CRC”（MSB-first 的比特流）。
- CRC7 输出位序：与发送位序一致（先发 CRC[6]，后发 CRC[0]）。

### 3.2 CRC16 测试
依据 `SD.md` 4.5（CRC16 Example）：
- 用例 UT-CRC16-01：512 bytes 全 0xFF
  - 期望 CRC16 = `0x7FA1`

4-bit 模式扩展：
- 用例 UT-CRC16-02：构造一段 4-bit 传输的“每线比特流”，分别对 DAT0..DAT3 独立计算 CRC16，并与离线参考值比对。

### 3.3 命令 token 打包测试
用例 UT-CMD-01：给定 `cmd_index` 与 `arg`，生成 48-bit 帧：
- 检查 Start=0、Transmission=1、End=1 固定。
- 检查 `index` 与 `arg` 位位置正确（`index` 在 [45:40]，`arg` 在 [39:8]）。
- CRC7 覆盖范围为 40 bit（start 与 end 不计入 CRC；按规范定义）。

### 3.4 响应解析测试
构造比特流（或 48/136bit 原始值），验证解析字段：
- UT-R1-01：解析 R1（48-bit），提取 command index 与 32-bit status。
- UT-R3-01：解析 R3（48-bit），提取 OCR（32-bit），并确认 CRC 字段按保留处理（不做 CRC7 校验）。
- UT-R6-01：解析 R6，提取 RCA[31:16] 与 status bits。
- UT-R7-01：解析 R7，验证 voltage accepted 与 check pattern 回显一致。

### 3.5 4-bit 数据映射测试（Usual Data）
依据 `SD.md` Figure 3-9：
- UT-DAT4-01：输入一组已知字节序列，编码为 nibble 流（每拍 4bit），再解码回字节，期望完全一致。
- UT-DAT4-02：边界条件：0x00、0xFF、0xA5 等模式交替，确保位序/线序无误。

## 4. 覆盖与通过准则
- 所有测试用例通过。
- CRC 与打包/解析输出与规范示例完全一致。
- 4-bit 映射往返一致，且与人工推导的线序一致。

## 5. 回归策略
- 每次修改 CRC、bit 序、4-bit 映射、响应解析逻辑后必须全量回归。
- 上板问题优先回溯到对应的 Host-side 单测用例，补齐缺失测试向量。

