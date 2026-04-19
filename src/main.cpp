#include <Arduino.h>
#include "Credentials.h" // क्रेडेंशियल्स को यहाँ शामिल करें
#include "WiFiManager.h"
#include "OTAManager.h"
#include "Debug.h"
#include "FirebaseManager.h"
#include "TaskManager.h"

// Define your independent functions
void checkBattery()
{
    // Read ADC, etc.
    Debug::println("Checking Battery...");
}

void sendTelemetry()
{
    if (FirebaseManager::isConnected())
    {
        FirebaseManager::setData("/status", millis());
    }
}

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
    // Register tasks once
    TaskManager::addTask(checkBattery, 5000);   // Run every 5 seconds
    TaskManager::addTask(sendTelemetry, 10000); // Run every 10 seconds
}

void loop()
{
    WiFiManager::isConnected(); // कनेक्शन चेक करें
    //  The only line needed for background logic
    TaskManager::update();
}
