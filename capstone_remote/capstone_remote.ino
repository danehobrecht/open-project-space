#define PIN_VRx     0
#define PIN_VRy     1
#define PIN_SW      3

#define PIN_LED_RED 8
#define PIN_LED_GRN 10

void SW_ISR() {}

void setup() {
    // put your setup code here, to run once:
    Serial.begin(115200);

    // Pin configuration:
    pinMode(PIN_VRx, INPUT); // Analog part must be connected to an ADC to read values
    pinMode(PIN_VRy, INPUT);
    pinMode(PIN_SW, INPUT_PULLUP);
    pinMode(PIN_LED_RED, OUTPUT);
    pinMode(PIN_LED_GRN, OUTPUT);

    //digitalWrite(PIN_LED_RED, 1); // Start on
    //digitalWrite(PIN_LED_GRN, 0); // Start off

    // Assign interrupt to PIN_SW
    attachInterrupt(digitalPinToInterrupt(PIN_SW), SW_ISR, FALLING);
}

void loop() {
    // put your main code here, to run repeatedly:
    //Serial.println(digitalRead(VRx)); // This reads 0 when in the default position and 1 when tilted all the way in any direction
    int VRx = analogRead(PIN_VRx);
    int VRy = analogRead(PIN_VRy);
    int SW = digitalRead(PIN_SW);
    Serial.printf("VRx:\t%i\nVRy:\t%i\nSW:\t%i\n\n", VRx, VRy, SW);
    delay(8);
}