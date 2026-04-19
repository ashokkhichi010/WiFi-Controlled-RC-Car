#include "Timeout.h"

Timeout::Timeout() {
    _startTime = 0;
    _duration = 0;
    _active = false;
}

void Timeout::start(uint32_t durationMs) {
    _startTime = millis();
    _duration = durationMs;
    _active = true;
}

void Timeout::cancel() {
    _active = false;
}

bool Timeout::isReady() {
    if (!_active) return false;

    if (millis() - _startTime >= _duration) {
        _active = false; // Auto-stop: Ensures it only runs once
        return true;
    }
    return false;
}

bool Timeout::isRunning() {
    return _active;
}
