#include "OTAManager.h"

void OTAManager::begin() {
    // डिवाइस का नाम सेट करें जो नेटवर्क पर दिखेगा
    ArduinoOTA.setHostname(HOSTNAME);

    // अगर पासवर्ड दिया गया है तो सुरक्षा के लिए उसे सेट करें
    // if (PASSWORD != nullptr) {
    //     // ArduinoOTA.setPassword(PASSWORD);
    // }

    // OTA इवेंट्स (डीबगिंग के लिए)
    ArduinoOTA.onStart([]() {
        Debug::println("OTA Update: Starting...");
    });
    
    ArduinoOTA.onEnd([]() {
        Debug::println("\nOTA Update: Completed!");
    });

    ArduinoOTA.onError([](ota_error_t error) {
        Debug::println("OTA Error[%u]: ");
    });

    // OTA शुरू करें
    ArduinoOTA.begin();
    Debug::println("OTA Manager: Ready");
}

void OTAManager::handle() {
    ArduinoOTA.handle();
}
