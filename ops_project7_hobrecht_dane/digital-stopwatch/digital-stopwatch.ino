#include <Timer.h>
#include <TM1637Display.h>

#define CLK 4
#define DIO 6
#define BTN_1 8
#define BTN_2 10
#define PZO 21

Timer timer;
TM1637Display display(CLK, DIO); // Uses I2C (SCLK, DIO [Data In/Out {Data Line (SDA)}])

// "Start/Pause/Resume" button
void BTN_1_IH() {
    Serial.println("BTN_1 pressed!");
    tone(PZO, 523, 1000); // Play C5 (523 Hz) on Piezzo Buzzer
    if (timer.state() == STOPPED) {
        timer.stop(); // Reset timer
        timer.start();
        Serial.println("Timer started!");
    } else if (timer.state() == PAUSED) {
        timer.resume();
        Serial.println("Timer resumed!");
    } else if (timer.state() == RUNNING) {
        timer.pause();
        Serial.println("Timer paused!");
    }
    delay(207);
}

// "Stop" button
void BTN_2_IH() {
    Serial.println("BTN_2 pressed!");
    tone(PZO, 587, 1000); // Play D5 (587 Hz) on Piezzo Buzzer
    timer.stop();
    delay(207);
}

void MIN_IH() {
    Serial.println("Minute elapsed!");
    Serial.println(timer.read() % 60000);
    tone(PZO, 659, 1000); // Play E5 (659 Hz) on Piezzo Buzzer
}

void setup() {
    // put your setup code here, to run once:
    Serial.begin(115200);

    pinMode(BTN_1, INPUT_PULLUP);
    pinMode(BTN_2, INPUT_PULLUP);
    pinMode(PZO, OUTPUT);

    attachInterrupt(digitalPinToInterrupt(BTN_1), BTN_1_IH, RISING);
    attachInterrupt(digitalPinToInterrupt(BTN_2), BTN_2_IH, RISING);

    display.clear();
    display.setBrightness(7);
}

void loop() {
    // put your main code here, to run repeatedly:
    int time = timer.read();
    int min = time / 60000;
    int sec = time % 60000 / 1000; // Modulo to get remainder so that it doesn't exceed 60 second limit

    if ((timer.state() == RUNNING) && (time > 240) && (time % 60000) < 240) { MIN_IH(); } // Beep every minute

    //Serial.print("Time (ms):\t");
    //Serial.print(time);
    //Serial.println();

    //Serial.print("Minutes:\t");
    //Serial.print(min);
    //Serial.println();
    //Serial.print("Seconds:\t");
    //Serial.print(sec);
    //Serial.println();

    int result = min * 100 + sec; // For example: 5 * 100 + 31 = 531 = "5:31"

    display.showNumberDecEx(result, 0x40, true);
    // - `result` is integer to be displayed
    // - `0x40` enables colon in middle of display
    // - `true` prepends a 0 for padding. For example: "5:31" -> "05:31"

    delay(207); // Q: Why `207`?
}