"""
22400157+19720245 - WS2812B 幻彩 LED 灯带基础测试
平台：ESP32 + MicroPython
示例数据引脚：GPIO 12（可按实际接线修改）

已确认灯珠数量：10 颗。程序将同时测试全部 10 颗灯珠。
"""

from machine import Pin
import neopixel
import time

DATA_PIN = 12
LED_COUNT = 10
TEST_LEVEL = 32

pixels = neopixel.NeoPixel(Pin(DATA_PIN, Pin.OUT), LED_COUNT)


def show_color(color):
    for index in range(LED_COUNT):
        pixels[index] = (0, 0, 0)
    for index in range(LED_COUNT):
        pixels[index] = color
    pixels.write()


try:
    while True:
        show_color((TEST_LEVEL, 0, 0))
        time.sleep_ms(800)
        show_color((0, TEST_LEVEL, 0))
        time.sleep_ms(800)
        show_color((0, 0, TEST_LEVEL))
        time.sleep_ms(800)
        show_color((TEST_LEVEL, TEST_LEVEL, TEST_LEVEL))
        time.sleep_ms(800)
        show_color((0, 0, 0))
        time.sleep_ms(500)
except KeyboardInterrupt:
    show_color((0, 0, 0))
