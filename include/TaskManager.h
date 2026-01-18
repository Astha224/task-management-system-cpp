#ifndef TASKMANAGER_H
#define TASKMANAGER_H

#include <vector>
#include "Task.h"

class TaskManager {
private:
    std::vector<Task> tasks;
    int nextId;

public:
    TaskManager();

    void addTask(const std::string& title,
                 const std::string& description,
                 const std::string& priority);

    void viewTasks() const;
    void completeTask(int id);
    void deleteTask(int id);
};

#endif
