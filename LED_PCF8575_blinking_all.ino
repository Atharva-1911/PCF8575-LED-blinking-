#include <Wire.h>

#define PCF8575_ADDR 0x20   // Change if A0–A2 are different

void setup() {
  Wire.begin(21, 22);      // SDA, SCL for ESP32
}

void loop() {

  // -------- LEDs ON --------
  // Writing 0 = output LOW = LED ON
  Wire.beginTransmission(PCF8575_ADDR);
  Wire.write(0x00);   // Low byte (P0–P7)
  Wire.write(0x00);   // High byte (P8–P15)
  Wire.endTransmission();

  delay(1000);

  // -------- LEDs OFF --------
  // Writing 1 = output HIGH = LED OFF
  Wire.beginTransmission(PCF8575_ADDR);
  Wire.write(0xFF);   // Low byte
  Wire.write(0xFF);   // High byte
  Wire.endTransmission();

  delay(1000);
}
