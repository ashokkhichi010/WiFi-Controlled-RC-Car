#include "Debug.h"

#define SERIAL_MODE 1

// स्पेलिंग ठीक करें: 'being' की जगह 'begin'
void Debug::begin(unsigned long baud) {
    if (SERIAL_MODE) Serial.begin(baud);
}

void Debug::print(const char *msg) {
    if (SERIAL_MODE) Serial.print(msg);
}

void Debug::print(String msg) {
    if (SERIAL_MODE) Serial.print(msg);
}

void Debug::println(const char *msg) {
    if (SERIAL_MODE) Serial.println(msg);
}

void Debug::println(String msg) {
    if (SERIAL_MODE) Serial.println(msg);
}
