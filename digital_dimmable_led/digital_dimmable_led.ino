const int LED = 10;
const int POT = 4;

const int STD_ESP32_BAUD_RATE = 115200;

void setup() {
    // put your setup code here, to run once:
    pinMode(LED, OUTPUT); // Set LED to OUTPUT
    pinMode(POT, INPUT); // Set POT to INPUT
    Serial.begin(STD_ESP32_BAUD_RATE); // Set Serial baud rate
}

void loop() {
    // put your main code here, to run repeatedly:
    int POT_value = analogRead(POT);
    int POT_value_adjusted = POT_value / 64;
    Serial.printf("Original value: %i\n", POT_value);
    Serial.printf("Adjusted value: %i\n", POT_value_adjusted);
    analogWrite(LED, POT_value_adjusted); // Set LED pin to the read POT pin value
}