#pragma once
#include <Arduino.h>
#include <functional> // Allows using lambda functions or static methods

// Maximum number of background tasks allowed
#define MAX_TASKS 10

// Typedef for the function signature (void function with no arguments)
typedef std::function<void()> TaskCallback;

struct Task {
    TaskCallback callback;
    uint32_t interval;
    uint32_t lastRun;
    bool active;
};

class TaskManager {
public:
    // Add a task to the background list
    // intervalMs: How often to run (0 = every loop)
    static void addTask(TaskCallback callback, uint32_t intervalMs);

    // Call this ONCE in your main loop()
    static void update();

private:
    static Task _tasks[MAX_TASKS];
    static uint8_t _taskCount;
};
