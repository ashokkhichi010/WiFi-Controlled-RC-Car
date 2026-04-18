#include <Arduino.h>
#include "WiFiManager.h"
#include "Debug.h"

void setup()
{
    Debug::begin(115200);

    WiFiManager::begin();
    if (WiFiManager::connect())
    {
        // होस्टनेम "Pro-RC-Car" और पासवर्ड "admin123" के साथ OTA शुरू करें
        Debug::print("Car System Started via OTA");
    }
}

void loop()
{
    WiFiManager::isConnected(); // कनेक्शन चेक करें
}
