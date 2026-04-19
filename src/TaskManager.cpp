#include "TaskManager.h"

Task TaskManager::_tasks[MAX_TASKS];
uint8_t TaskManager::_taskCount = 0;

void TaskManager::addTask(TaskCallback callback, uint32_t intervalMs) {
    if (_taskCount >= MAX_TASKS) {
        // Optional: Print error "Task list full"
        return;
    }
    
    _tasks[_taskCount].callback = callback;
    _tasks[_taskCount].interval = intervalMs;
    _tasks[_taskCount].lastRun = 0; // Will run immediately on first loop
    _tasks[_taskCount].active = true;
    
    _taskCount++;
}

void TaskManager::update() {
    uint32_t currentMillis = millis();

    for (uint8_t i = 0; i < _taskCount; i++) {
        if (!_tasks[i].active) continue;

        // Check if it's time to run this specific task
        if (currentMillis - _tasks[i].lastRun >= _tasks[i].interval) {
            
            // Update time BEFORE callback to maintain rhythm
            _tasks[i].lastRun = currentMillis; 
            
            // Execute the task
            _tasks[i].callback(); 
        }
    }
}
