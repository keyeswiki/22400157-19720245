/*
 * 22400157+19720245 - WS2812B 幻彩 LED 灯带基础测试
 * 平台：ESP32（Arduino 框架）
 * 依赖：Adafruit NeoPixel by Adafruit
 * 示例数据引脚：GPIO 12（可按实际接线修改）
 *
 * 已确认灯珠数量：10 颗。程序将同时测试全部 10 颗灯珠。
 */

#include <Adafruit_NeoPixel.h>

constexpr uint8_t DATA_PIN = 12;
constexpr uint16_t LED_COUNT = 10;
constexpr uint8_t TEST_BRIGHTNESS = 32;

Adafruit_NeoPixel strip(LED_COUNT, DATA_PIN, NEO_GRB + NEO_KHZ800);

void showColor(uint8_t red, uint8_t green, uint8_t blue) {
  strip.clear();
  for (uint16_t i = 0; i < LED_COUNT; ++i) {
    strip.setPixelColor(i, strip.Color(red, green, blue));
  }
  strip.show();
}

void setup() {
  strip.begin();
  strip.setBrightness(TEST_BRIGHTNESS);
  strip.clear();
  strip.show();
}

void loop() {
  showColor(255, 0, 0);      // 红色
  delay(800);
  showColor(0, 255, 0);      // 绿色
  delay(800);
  showColor(0, 0, 255);      // 蓝色
  delay(800);
  showColor(255, 255, 255);  // 低亮度白色
  delay(800);
  showColor(0, 0, 0);        // 熄灭
  delay(500);
}
