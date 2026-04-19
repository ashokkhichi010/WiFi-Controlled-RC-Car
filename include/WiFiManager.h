#pragma once

#include <Arduino.h>
#include <ESP8266WiFi.h>
#include "Credentials.h" // क्रेडेंशियल्स को यहाँ शामिल करें

#define SSID WIFI_SSID
#define PASS WIFI_PASS

class WiFiManager
{
private:
    // Static methods के लिए SSID/Pass को यहाँ रखने की ज़रूरत नहीं
    // अगर हम उन्हें सीधे connect() में पास करें।

public:
    // static मेथड्स ताकि क्लास का ऑब्जेक्ट न बनाना पड़े
    static void begin();
    static bool connect();
    static bool isConnected();
    static bool disConnect();
    static String getIP();
};
