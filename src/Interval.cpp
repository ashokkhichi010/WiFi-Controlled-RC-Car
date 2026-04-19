#include "Interval.h"

Interval::Interval(uint32_t durationMs) {
    _duration = durationMs;
    _lastTime = millis(); // Initialize so it doesn't trigger instantly on boot
}

void Interval::setDuration(uint32_t durationMs) {
    _duration = durationMs;
}

bool Interval::isReady() {
    if (millis() - _lastTime >= _duration) {
        _lastTime = millis();
        return true;
    }
    return false;
}
