const int on_btn = 3;
const int off_btn = 4;
const int led = 8;

void turnOn() {
    digitalWrite(led, LOW);
    Serial.println("ON");
}

void turnOff() {
    digitalWrite(led, HIGH);
    Serial.println("OFF");
}

void setup() {
    Serial.begin(115200);
    pinMode(on_btn, I
    }NPUT_PULLUP);
    pinMode(off_btn, INPUT_PULLUP);
    pinMode(led, OUTPUT);
    attachInterrupt(digitalPinToInterrupt(on_btn), turnOn, RISING);
    attachInterrupt(digitalPinToInterrupt(off_btn), turnOff, FALLING);
}

void loop() {}