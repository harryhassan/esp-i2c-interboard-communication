# ESP32 I2C Multi-Device Bus Scanner & Interfacing

I2C (`Wire.h`) multi-device bus scanning and peripheral interfacing on the **ESP32** (`GPIO 21` SDA, `GPIO 22` SCL) built with **PlatformIO** and **Wokwi**.

---

## Problem Statement
Interface multiple I2C peripherals (**BMP180** barometric sensor at `0x77`, **MPU6050** 6-axis IMU at `0x68`, and **16x2 I2C LCD** at `0x27`) on a shared two-wire I2C bus (`SDA`/`SCL`) with the ESP32. Implement a 7-bit I2C address scanner to detect all connected slave devices and verify bus communication.

---

## Hardware & Output Screenshots
![I2C Wiring Setup](docs/images/i2c-wiring-setup.jpg)
![I2C Device Scan](docs/images/i2c-device-scan.jpg)
![I2C LCD Output](docs/images/i2c-lcd-output.jpg)

---

## Project Files
- Firmware Source: [`src/main.cpp`](src/main.cpp)
- PlatformIO Config: [`platformio.ini`](platformio.ini)
- Wokwi Circuit Diagram: [`diagram.json`](diagram.json)
- Wokwi Config: [`wokwi.toml`](wokwi.toml)
