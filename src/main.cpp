#include <Adafruit_NeoPixel.h>
#include <Arduino.h>

// LED Pin
#define LED_PIN 8
#define NUM_PIXELS 1

// NeoPixel init
Adafruit_NeoPixel pixel(NUM_PIXELS, LED_PIN, NEO_GRB + NEO_KHZ800);

void setup() {
  Serial.begin(921600);
  pixel.begin(); // init
  pixel.setBrightness(10);
}

void loop() {
  // Red
  pixel.setPixelColor(0, pixel.Color(255, 0, 0));
  pixel.show();
  delay(1000);

  // Green
  pixel.setPixelColor(0, pixel.Color(0, 255, 0));
  pixel.show();
  delay(1000);

  // Blue
  pixel.setPixelColor(0, pixel.Color(0, 0, 255));
  pixel.show();
  delay(1000);
}
