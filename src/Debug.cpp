#include "Debug.h"
#include "FirebaseManager.h"

#define SERIAL_MODE 1

// स्पेलिंग ठीक करें: 'being' की जगह 'begin'
void Debug::begin(unsigned long baud) {
    if (SERIAL_MODE) Serial.begin(baud);
}

void Debug::print(const char *msg) {
    if (SERIAL_MODE) Serial.print(msg);
    if(FirebaseManager::isConnected())  FirebaseManager::log(msg);
}

void Debug::print(String msg) {
    if (SERIAL_MODE) Serial.print(msg);
    if(FirebaseManager::isConnected())  FirebaseManager::log(msg);
}

void Debug::print(int msg) {
    if (SERIAL_MODE) Serial.print(msg);
    if(FirebaseManager::isConnected())  FirebaseManager::log(msg);
}

void Debug::println(const char *msg) {
    if (SERIAL_MODE) Serial.println(msg);
    if(FirebaseManager::isConnected())  FirebaseManager::log(msg);
}

void Debug::println(String msg) {
    if (SERIAL_MODE) Serial.println(msg);
    if(FirebaseManager::isConnected())  FirebaseManager::log(msg);
}

void Debug::println(int msg) {
    if (SERIAL_MODE) Serial.println(msg);
    if(FirebaseManager::isConnected())  FirebaseManager::log(msg);
}
