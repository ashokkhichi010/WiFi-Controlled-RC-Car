#include "FirebaseManager.h"

// ग्लोबल ऑब्जेक्ट्स (प्राइवेट टू दिस फाइल)
static FirebaseData fbdo;
static FirebaseAuth auth;
static FirebaseConfig config;

void FirebaseManager::begin() {
    config.database_url = DATABASE_URL;
    config.signer.tokens.legacy_token = DATABASE_SECRET;

    Firebase.reconnectWiFi(true);
    Firebase.begin(&config, &auth);
    
    Debug::println("Firebase Manager: Initialized");
}

bool FirebaseManager::isConnected() {
    return Firebase.ready();
}

bool FirebaseManager::setData(String path, int value) {
    return Firebase.RTDB.setInt(&fbdo, path, value);
}

bool FirebaseManager::setData(String path, String value) {
    return Firebase.RTDB.setString(&fbdo, path, value);
}

bool FirebaseManager::pushData(String path, int value) {
    return Firebase.RTDB.pushInt(&fbdo, path, value);
}

bool FirebaseManager::pushData(String path, String value) {
    return Firebase.RTDB.pushString(&fbdo, path, value);
}

int FirebaseManager::getInt(String path) {
    if (Firebase.RTDB.getInt(&fbdo, path)) {
        return fbdo.intData();
    }
    return -1; // एरर इंडिकेटर
}

String FirebaseManager::getString(String path) {
    if (Firebase.RTDB.getString(&fbdo, path)) {
        return fbdo.stringData();
    }
    return "error";
}

bool FirebaseManager::deleteData(String path) {
    return Firebase.RTDB.deleteNode(&fbdo, path);
}

void FirebaseManager::log(String msg) {
    pushData("/logs", msg);
}

void FirebaseManager::log(int msg) {
    pushData("/logs", msg);
}