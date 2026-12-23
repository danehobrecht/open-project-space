#define EN12        4
#define chl1_inp1   0
#define chl1_inp2   1

#define EN34        10
#define chl2_inp1   20
#define chl2_inp2   21

void setup() {
    // put your setup code here, to run once:
    Serial.begin(115200);

    // Pin configuration:
    // Driver channel 1
    pinMode(EN12, OUTPUT);
    pinMode(chl1_inp1, OUTPUT);
    pinMode(chl1_inp2, OUTPUT);
    // Driver channel 2
    pinMode(EN34, OUTPUT);
    pinMode(chl2_inp1, OUTPUT);
    pinMode(chl2_inp2, OUTPUT);

    // Enable driver channel 1
    analogWrite(EN12, 255); // 0-255:0V-5C
    digitalWrite(chl1_inp1, LOW);
    digitalWrite(chl1_inp2, HIGH);
    // Enable driver channel 2
    analogWrite(EN34, 255);
    digitalWrite(chl2_inp1, HIGH);
    digitalWrite(chl2_inp2, LOW);
    
    // You should be able to control the speed based on the supply voltage. Something is wrong.
    analogWrite(EN12, 255); // 0-255:0V-5C
    digitalWrite(chl1_inp1, LOW);
    digitalWrite(chl1_inp2, HIGH);

    analogWrite(EN34, 255);
    digitalWrite(chl2_inp1, LOW);
    digitalWrite(chl2_inp2, HIGH);
}

void loop() {
    // put your main code here, to run repeatedly:
}