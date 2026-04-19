#pragma once
#include <Arduino.h>

class Interval {
private:
    uint32_t _lastTime;
    uint32_t _duration;

public:
    // Constructor: Sets the frequency immediately
    Interval(uint32_t durationMs);

    // Standard static-style start if you need to change it on the fly
    void setDuration(uint32_t durationMs);
    
    // The repeating check
    bool isReady();
};
