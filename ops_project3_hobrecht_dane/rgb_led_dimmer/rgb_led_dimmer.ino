// Pin assignments

const int POT_LFT = 0;
const int POT_MID = 1;
const int POT_RGT = 3;

const int LED_RED = 10;
const int LED_GRN = 20;
const int LED_BLU = 21;

// Other constants
const int STD_ESP32_BAUD_RATE = 115200;

void setup() {
    // put your setup code here, to run once:
    Serial.begin(STD_ESP32_BAUD_RATE); // Set baud rate to facilitate healthy Serial communication

    pinMode(POT_LFT, INPUT); // Set POT_LFT pin to INPUT
    pinMode(POT_MID, INPUT); // Set POT_MID pin to INPUT
    pinMode(POT_RGT, INPUT); // Set POT_RGT pin to INPUT

    pinMode(LED_RED, OUTPUT); // Set LED_RED pin to OUTPUT
    pinMode(LED_GRN, OUTPUT); // Set LED_GRN pin to OUTPUT
    pinMode(LED_BLU, OUTPUT); // Set LED_BLU pin to OUTPUT
}

void loop() {
    // put your main code here, to run repeatedly:
  
    //int POT_LFT_VAL = analogRead(POT_LFT) / 64;
    //int POT_MID_VAL = analogRead(POT_MID) / 64;
    //int POT_RGT_VAL = analogRead(POT_RGT) / 64;

    //int LED_RED_VAL = POT_LFT_VAL * (255 / 64); // Display proportionally to 255
    //int LED_GRN_VAL = POT_MID_VAL * (255 / 64);
    //int LED_BLU_VAL = POT_RGT_VAL * (255 / 64);

    int POT_LFT_VAL = analogRead(POT_LFT);
    int POT_MID_VAL = analogRead(POT_MID);
    int POT_RGT_VAL = analogRead(POT_RGT);

    int LED_RED_VAL = map(POT_LFT_VAL, 0, 4095, 0, 63); // LED accepts value range 0-63 (64 values)
    int LED_GRN_VAL = map(POT_MID_VAL, 0, 4095, 0, 63);
    int LED_BLU_VAL = map(POT_RGT_VAL, 0, 4095, 0, 63);

    int LED_RED_RGB_VAL = map(LED_RED_VAL, 0, 63, 0, 255); // Display proportionally to standard RGB range (0-255 [256 values]) on serial output
    int LED_GRN_RGB_VAL = map(LED_GRN_VAL, 0, 63, 0, 255);
    int LED_BLU_RGB_VAL = map(LED_BLU_VAL, 0, 63, 0, 255);

    Serial.printf("RGB: (%i, %i, %i)\n", LED_RED_RGB_VAL, LED_GRN_RGB_VAL, LED_BLU_RGB_VAL);

    analogWrite(LED_RED, LED_RED_VAL); // Set red pin value to current potentiometer (left) pin value
    analogWrite(LED_GRN, LED_GRN_VAL); // Set green pin value to current potentiometer (middle) pin value
    analogWrite(LED_BLU, LED_BLU_VAL); // Set blue pin value to current potentiometer (right) pin value
}