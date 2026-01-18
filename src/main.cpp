#include <iostream>
#include "TaskManager.h"

int main() {
    TaskManager manager;
    int choice;

    while (true) {
        std::cout << "\n--- Task Management System ---\n";
        std::cout << "1. Add Task\n";
        std::cout << "2. View Tasks\n";
        std::cout << "3. Complete Task\n";
        std::cout << "4. Delete Task\n";
        std::cout << "5. Exit\n";
        std::cout << "Enter choice: ";
        std::cin >> choice;

        if (choice == 1) {
            std::string title, desc, priority;
            std::cin.ignore();
            std::cout << "Title: ";
            getline(std::cin, title);
            std::cout << "Description: ";
            getline(std::cin, desc);
            std::cout << "Priority (Low/Medium/High): ";
            getline(std::cin, priority);

            manager.addTask(title, desc, priority);
        }
        else if (choice == 2) {
            manager.viewTasks();
        }
        else if (choice == 3) {
            int id;
            std::cout << "Enter task ID: ";
            std::cin >> id;
            manager.completeTask(id);
        }
        else if (choice == 4) {
            int id;
            std::cout << "Enter task ID: ";
            std::cin >> id;
            manager.deleteTask(id);
        }
        else if (choice == 5) {
            break;
        }
        else {
            std::cout << "Invalid choice.\n";
        }
    }

    return 0;
}
