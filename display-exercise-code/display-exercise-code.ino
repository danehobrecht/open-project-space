#include <Timer.h>
#include <TM1637Display.h>

const int CLK = 4;
const int DIO = 6;

Timer timer;
TM1637Display display(CLK, DIO); // Uses I2C (SCLK, DIO [Data In/Out {Data Line (SDA)}])

void setup() {
    Serial.begin(115200);
    timer.start();

    display.clear();
    display.setBrightness(7);
}

void loop() {
    int time = timer.read();
    int min = time / 60000;
    int sec = time % 60000 / 1000; // Modulo to get the remainder so that it doesn't exceed the 60 second limit

    Serial.print("Time (ms):\t");
    Serial.print(time);
    Serial.println();

    Serial.print("Minutes:\t");
    Serial.print(min);
    Serial.println();
    Serial.print("Seconds:\t");
    Serial.print(sec);
    Serial.println();

    int result = min * 100 + sec; // For example: 5 * 100 + 31 = 531 = "5:31"

    display.showNumberDecEx(result, 0x40, true);
    // - `result` is the integer to be displayed
    // - `0x40` enables colon in the middle of the display
    // - `true` prepends a 0 for padding. For example: "5:31" -> "05:31"

    delay(207); // Q: Why `207`?
}