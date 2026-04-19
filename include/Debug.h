#pragma once
#include <Arduino.h>

class Debug
{

public:
    static void begin(unsigned long baud);
    // यहाँ const जोड़ें
    static void print(const char *msg);
    static void print(String msg);
    static void print(const int msg);

    static void println(const char *msg);
    static void println(String msg);
    static void println(const int msg);
};
