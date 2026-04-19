#pragma once
#include <Arduino.h>

class Timeout {
private:
    uint32_t _startTime;
    uint32_t _duration;
    bool _active;

public:
    Timeout();

    // Start the countdown (Resets if already running)
    void start(uint32_t durationMs);

    // Stops the timer manually
    void cancel();

    // Returns true ONCE when time is up, then deactivates itself
    bool isReady();

    // Check if currently counting down
    bool isRunning();
};
