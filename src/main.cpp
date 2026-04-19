#include <Arduino.h>
#include "Credentials.h" // क्रेडेंशियल्स को यहाँ शामिल करें
#include "WiFiManager.h"
#include "OTAManager.h"
#include "Debug.h"
#include "FirebaseManager.h"
#include "Interval.h"

Interval batteryInterval(60000); // Every 60 seconds

void setup()
{
    Debug::begin(115200);

    WiFiManager::begin();
    if (WiFiManager::connect())
    {
        // होस्टनेम "Pro-RC-Car" और पासवर्ड "admin123" के साथ OTA शुरू करें
        Debug::println("Car System Started via OTA");
        OTAManager::begin();
        FirebaseManager::begin();
        if (FirebaseManager::isConnected())
        {
            FirebaseManager::setData("/local-ip", WiFiManager::getIP());
        }
    }
}

void loop()
{
    WiFiManager::isConnected(); // कनेक्शन चेक करें
    if (batteryInterval.isReady())
    {
        FirebaseManager::setData("/battry", "10%");
    }
}
