const int BTN = 10;

void setup() {
    // put your setup code here, to run once:
    pinMode(BTN, INPUT_PULLUP);
    Serial.begin(9600);
}

void loop() {
    // put your main code here, to run repeatedly:
    delay(50);
    Serial.println(digitalRead(BTN));
}