#include <Wire.h> // Built-in library for serial communication
#include <Adafruit_AHTX0.h> // Adafruit AHTX0 library

#define I2C_SDA 6
#define I2C_SCL 7

Adafruit_AHTX0 aht;

void setup() {
    // put your setup code here, to run once:
    Serial.begin(115200);
    Wire.begin(I2C_SDA, I2C_SCL);
    aht.begin(); // Finds the AHT sensor via the SDA and SCL lines
}

void loop() {
    // put your main code here, to run repeatedly:
    sensors_event_t humidity, temperature;
    aht.getEvent(&humidity, &temperature); // Populate temp and humidity objects with new data
    Serial.printf("Temperature:\t%.2f℃\n", temperature.temperature);
    Serial.printf("Humidity:\t%.2f% rH\n\n", humidity.relative_humidity);
    delay(500);
}