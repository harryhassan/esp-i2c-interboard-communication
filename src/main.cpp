#include <Arduino.h>
#include <Wire.h>

#define SDA_PIN 21
#define SCL_PIN 22

void setup() {
  Serial.begin(115200);
  while (!Serial) {
    delay(10);
  }

  // Initialize I2C on ESP32 default pins (GPIO 21 = SDA, GPIO 22 = SCL)
  Wire.begin(SDA_PIN, SCL_PIN);
  Serial.println("\n--- ESP32 I2C Bus Scanner Initialized ---");
}

void loop() {
  byte error, address;
  int deviceCount = 0;

  Serial.println("Scanning I2C bus for 7-bit addresses (0x08 - 0x77)...");

  // Valid 7-bit I2C addresses range from 0x08 to 0x77 (0x00-0x07 and 0x78-0x7F are reserved)
  for (address = 0x08; address <= 0x77; address++) {
    Wire.beginTransmission(address);
    error = Wire.endTransmission();

    if (error == 0) {
      Serial.print("  [FOUND] I2C device at address: 0x");
      if (address < 16) {
        Serial.print("0");
      }
      Serial.print(address, HEX);

      // Optional identification helper based on Lab 8 table
      if (address == 0x27 || address == 0x3F) Serial.print(" (Likely I2C LCD)");
      else if (address == 0x68 || address == 0x69) Serial.print(" (Likely MPU6050)");
      else if (address == 0x77) Serial.print(" (Likely BMP180)");

      Serial.println();
      deviceCount++;
    } else if (error == 4) {
      Serial.print("  [ERROR] Unknown error at address: 0x");
      if (address < 16) {
        Serial.print("0");
      }
      Serial.println(address, HEX);
    }
  }

  Serial.print("Scan complete. Total detected devices: ");
  Serial.println(deviceCount);
  Serial.println("-----------------------------------------\n");

  // Repeat scan at regular intervals (every 5 seconds)
  delay(5000);
}