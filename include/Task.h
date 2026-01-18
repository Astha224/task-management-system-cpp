#ifndef TASK_H
#define TASK_H

#include <string>

class Task {
private:
    int id;
    std::string title;
    std::string description;
    std::string priority;   // Low, Medium, High
    bool completed;

public:
    Task(int id, std::string title, std::string description, std::string priority);

    int getId() const;
    std::string getTitle() const;
    std::string getPriority() const;
    bool isCompleted() const;

    void markCompleted();
    void display() const;
};

#endif
