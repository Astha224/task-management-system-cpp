#include "Task.h"
#include <iostream>

Task::Task(int id, std::string title, std::string description, std::string priority)
    : id(id), title(title), description(description), priority(priority), completed(false) {}

int Task::getId() const {
    return id;
}

std::string Task::getTitle() const {
    return title;
}

std::string Task::getPriority() const {
    return priority;
}

bool Task::isCompleted() const {
    return completed;
}

void Task::markCompleted() {
    completed = true;
}

void Task::display() const {
    std::cout << "ID: " << id
              << " | Title: " << title
              << " | Priority: " << priority
              << " | Status: " << (completed ? "Done" : "Pending")
              << std::endl;
}
