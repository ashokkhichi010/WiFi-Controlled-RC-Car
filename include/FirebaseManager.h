#pragma once

#include <Arduino.h>
#include <Firebase_ESP_Client.h>
#include "Credentials.h"

// Firebase के क्रेडेंशियल्स
#define DATABASE_URL FIREBASE_URL
#define DATABASE_SECRET FIREBASE_AUTH

class FirebaseManager {
public:
    static void begin();
    static bool isConnected();
    
    // डेटा भेजने और प्राप्त करने के फंक्शन्स
    static bool setData(String path, int value);
    static bool setData(String path, String value);
    static bool pushData(String path, int value);
    static bool pushData(String path, String value);
    static int getInt(String path);
    static String getString(String path);
    static bool deleteData(String path);
    
    // लॉग्स के लिए (PushData एक यूनिक ID के साथ डेटा जोड़ता है)
    static void log(String msg);
    static void log(int msg);
};
