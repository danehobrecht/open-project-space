#include <Timer.h>

Timer timer;

void setup() {
    Serial.begin(115200);
    timer.start();
}

void loop() {
    int time = timer.read(); // Measured in milliseconds. Perform divisions as appropriate:
    int min = time / 60000; // 60,000 milliseconds = 1 minute
    int sec = time % 60000 / 1000; // Q: Why do we need modulo here? Can't we do this?:
    //int sec_test = time / 1000;

    Serial.print("Time (ms):\t");
    Serial.print(time);
    Serial.println();

    Serial.print("Minutes:\t");
    Serial.print(min);
    Serial.println();
    Serial.print("Seconds:\t");
    Serial.print(sec);
    Serial.println();

    delay(207);
}