# 22400157+19720245 测试代码

| 目录 | 平台 | 依赖 |
|---|---|---|
| `arduino_esp32/` | ESP32 Arduino | **Adafruit NeoPixel by Adafruit** |
| `micropython_esp32/` | ESP32 MicroPython | 固件自带的 `machine` 与 `neopixel` 模块 |

本 SKU 已确认共有 **10 颗灯珠**。两份程序均设置 `LED_COUNT = 10`，默认循环测试全部 10 颗灯珠，用于确认供电、数据方向、颜色响应及整条数据转发是否正常。

`DATA_PIN = 12` 是 ESP32 测试接线示例，不是产品固定引脚。接线到其他 GPIO 时必须同步修改程序。两头 PH2.0 接头的准确针数、线色、线序和输入/输出方向未在现有资料中展示，应以实物焊盘丝印、箭头、导通测量或供应商批次规格为准。

Arduino 版本需要先通过 Arduino IDE 库管理器安装 Adafruit NeoPixel；MicroPython 版本通常不需要另装第三方库。如果固件缺少 `neopixel` 模块，应更换为包含该模块的 ESP32 MicroPython 固件。
