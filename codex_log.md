尝试阅读sd.md，编写一个C程序，要求使用8051的IO口模拟SDIO协议，初始化SD卡并设置SD卡为4bit模式，读写SD卡，时序部分可以参考timing章节，如果遇到无法识别/理解的图片，请记录到文档

请先不要编码，编写需求文档，设计文档，单元测试文档，集成测试文档到docs

已按要求先不编码，在 docs 下补齐 4 份文档：

需求文档：requirements.md (line 1)
设计文档（含初始化/4-bit/读写流程与不可识别图片记录）：design.md (line 1)
单元测试文档：unit-test-plan.md (line 1)
集成测试文档：integration-test-plan.md (line 1)
尝试根据文档生成代码

尝试根据文档生成代码

I added a minimal SD/SDIO (SD bus) host driver with HAL hooks, CRC, command/response parsing, 4‑bit data transfer, and init/read/write flows as described in the docs. The implementation lives in new include/ and src/ files so you can drop it into a typical 8051 project and only replace the hardware layer.

Details:

sdio_hal.h declares the GPIO/timing hooks you must implement for your 8051 (CLK/CMD/DAT control + delay).
sdio_host.h exposes the public API (sdio_init, sdio_set_bus_width_4, sdio_read_block, sdio_write_block) and config defaults.
sdio_host.c contains the protocol logic: CRC7/CRC16, command framing, response decode, 1‑bit/4‑bit data block transfer, init sequence, and busy handling.
Notes:

The write CRC status token decode in sdio_host.c is implemented with the common 3‑bit status mapping; verify with a logic analyzer and adjust if your card behaves differently.
Defaults use a conservative 100 kHz clock (clk_half_us = 5) and cycle-based timeouts; tune these per your board.
I didn’t run tests since there’s no build setup yet.

Next steps:

Implement the sdio_hal_* functions for your 8051 GPIO and delay in your project and wire the SD pins accordingly.
Integrate a small main/demo to call sdio_init() and sdio_set_bus_width_4() and adjust timing/timeouts if needed.
Execute the integration tests in integration-test-plan.md with a logic analyzer to validate timing and CRC status behavior.
使用中文回复

好的，后续我会用中文回复。

刚才的回答使用中文回复

已根据文档生成最小可用的 SD（SDIO 物理接口）主机驱动骨架，包含 HAL 抽象、CRC、命令/响应解析、4-bit 数据传输、初始化与单块读写流程。新增文件如下：

sdio_hal.h：声明 GPIO 与延时接口（需你在 8051 上实现）。
sdio_host.h：公开 API 与配置/状态结构体。
sdio_host.c：协议实现（CRC7/CRC16、CMD/R1/R2/R3/R6/R7、1/4-bit 数据块收发、init/读写）。
要点说明：

写数据的 CRC 状态 token 解析采用常见 3-bit 状态码（OK/CRC/写错误）；建议用逻辑分析仪确认后再微调。
默认时钟很保守（clk_half_us=5，约 100kHz），超时为 cycle 计数，需按板卡实际时序调整。
下一步建议：

在 8051 工程中实现 sdio_hal_* 并绑定引脚。
添加一个简单 main 调用 sdio_init()、sdio_set_bus_width_4() 验证初始化。
结合 integration-test-plan.md 做上板验证与波形确认。