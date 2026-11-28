#include <esp32-hal.h>
#include <InitErrorHandling.h>

PassiveBuzzer s_initBuzzer;

void handle_init_error(bool state) {
    if (state) {
        s_initBuzzer.play(200, 1000);
    } else {
        s_initBuzzer.play(200, 200);
        delay(200);
        s_initBuzzer.play(200, 200);
        delay(200);
        s_initBuzzer.play(200, 200);
    }

    delay(500);
}