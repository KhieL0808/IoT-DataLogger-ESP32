# ESP32 Firmware Configuration

## WiFi Configuration
#define WIFI_MODE_AP 1  // Set to 1 for AP mode, 0 for STA mode
#define WIFI_MODE_STA 0  // Set to 1 for STA mode, 0 for AP mode

## Sensor Pins
#define DHT21_PIN 4       // GPIO pin for DHT21
#define MQ135_PIN 32      // GPIO pin for MQ135
#define SOIL_MOISTURE_PIN 33 // GPIO pin for Soil Moisture Sensor
#define BUZZER_PIN 2      // GPIO pin for Buzzer

## I2C Pins
#define I2C_SDA 21       // SDA pin
#define I2C_SCL 22       // SCL pin

## SPI SD Card Pins
// Define your SPI pins here if needed

## Server Configuration
#define SERVER_ADDRESS "http://yourserver.com"
#define SERVER_PORT 80
