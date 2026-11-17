#pragma once
#include <cstdint>

enum class FlightState : uint8_t { Pad, Boost, Coast, Descent, Landed };
enum class FlightEvent : uint8_t { None, Launch, Burnout, Apogee, Landed };

struct Sample {
    uint32_t time_ms;
    float ax, ay, az;
    float gx, gy, gz;
    float temp_c;
    float pressure_pa;
    float alt_m;
    int dropped;
};