#define LED 4
#define BTN 10

int LED_STATUS = 0;

void interruptHandler() {
    // This is the Interrupt Service Routine (ISR). It is:
    // - Triggered by an interrupt request (IRQ)
    // - Non-Blocking
    Serial.println("Interrupt detected!");
    if (LED_STATUS == 0) {
        LED_STATUS = 1;
    } else { LED_STATUS = 0; }
    digitalWrite(LED, LED_STATUS);
    delay(1000); // Improve toggle
}

void setup() {
    // put your setup code here, to run once:
    Serial.begin(115200);
    pinMode(BTN, INPUT_PULLUP); // Utilize internal pull-up resistor
    pinMode(LED, OUTPUT);
    attachInterrupt(digitalPinToInterrupt(BTN), interruptHandler, FALLING);
}

void loop() {
    // put your main code here, to run repeatedly:
}