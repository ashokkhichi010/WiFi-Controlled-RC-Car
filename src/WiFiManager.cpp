#include "WiFiManager.h"

void WiFiManager::begin() {
    WiFi.mode(WIFI_STA); // कार को स्टेशन मोड में रखना
}

bool WiFiManager::connect() {
    WiFi.begin(SSID, PASS);
    Debug::print("Connecting to WiFi");
    
    // 10 सेकंड का टाइमआउट (प्रोफेशनल तरीका)
    unsigned long startAttemptTime = millis();
    while (!isConnected() && millis() - startAttemptTime < 10000) {
        delay(500);
        Debug::print(".");
    }

    if (isConnected()) {
        Debug::println("Connected! IP: " + WiFi.localIP().toString());
        return true;
    } else {
        Debug::println("Connection Failed!");
        return false;
    }
}

bool WiFiManager::isConnected() {
    return WiFi.status() == WL_CONNECTED;
}

bool WiFiManager::disConnect() {
    return WiFi.disconnect();
}

String WiFiManager::getIP(){
    return WiFi.localIP().toString();
}