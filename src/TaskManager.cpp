#include "TaskManager.h"
#include <iostream>

TaskManager::TaskManager() : nextId(1) {}

void TaskManager::addTask(const std::string& title,
                          const std::string& description,
                          const std::string& priority) {
    tasks.emplace_back(nextId++, title, description, priority);
    std::cout << "Task added successfully.\n";
}

void TaskManager::viewTasks() const {
    if (tasks.empty()) {
        std::cout << "No tasks available.\n";
        return;
    }

    for (const auto& task : tasks) {
        task.display();
    }
}

void TaskManager::completeTask(int id) {
    for (auto& task : tasks) {
        if (task.getId() == id) {
            task.markCompleted();
            std::cout << "Task marked as completed.\n";
            return;
        }
    }
    std::cout << "Task not found.\n";
}

void TaskManager::deleteTask(int id) {
    for (auto it = tasks.begin(); it != tasks.end(); ++it) {
        if (it->getId() == id) {
            tasks.erase(it);
            std::cout << "Task deleted successfully.\n";
            return;
        }
    }
    std::cout << "Task not found.\n";
}
