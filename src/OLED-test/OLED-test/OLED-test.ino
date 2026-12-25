
#include <Wire.h>
#include <Adafruit_GFX.h>
#include <Adafruit_SSD1306.h>

#define SCREEN_WIDTH 128   // عرض صفحه
#define SCREEN_HEIGHT 64   // ارتفاع صفحه
#define OLED_ADDRESS 0x3C  // آدرس I2C

Adafruit_SSD1306 display(SCREEN_WIDTH, SCREEN_HEIGHT, &Wire, -1);

void setup() {
  Serial.begin(115200);
  Wire.begin(21, 22);  // SDA=21, SCL=22

  if (!display.begin(SSD1306_SWITCHCAPVCC, OLED_ADDRESS)) {
    Serial.println("OLED not found!");
    while (true);  
  }

  display.clearDisplay();
  display.setTextSize(2);
  display.setTextColor(SSD1306_WHITE);
  display.setCursor(0, 0);
  display.println("TIMO");
  display.setTextSize(1);
  display.println("Smart Desk Timer");
  display.println("OLED test OK");
  display.display();  // نمایش روی صفحه
}

void loop() {
}