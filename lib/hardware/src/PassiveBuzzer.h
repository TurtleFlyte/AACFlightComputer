#pragma once
#include <cstdint>

class PassiveBuzzer {
public:
    bool init(uint8_t pin);
    void play(const unsigned int &freq, const unsigned long &durr) const;

private:
    uint8_t m_pin = 0;
};
