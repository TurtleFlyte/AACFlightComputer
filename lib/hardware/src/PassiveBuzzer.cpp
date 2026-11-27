#include "PassiveBuzzer.h"
#include <Arduino.h>

bool PassiveBuzzer::init(uint8_t pin) {
    m_pin = pin;
    pinMode(m_pin, OUTPUT);
    return true;
}

bool PassiveBuzzer::play(const unsigned int &freq, const unsigned long &durr) const {
    tone(m_pin, freq, durr);
    delay(durr);

    return true;
}