#pragma once

#include <Arduino.h>
#include <ArduinoOTA.h>
#include "Credentials.h"

#define HOSTNAME OTA_HOSTNAME
#define PASSWORD OTA_PASSWORD 

class OTAManager
{
public:
    // Static मेथड ताकि सीधे एक्सेस किया जा सके
    static void begin();
    static void handle();
};