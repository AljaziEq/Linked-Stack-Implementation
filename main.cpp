#include <iostream>
#include "Stack.h"

int main() {
    Stack s;
    int choice;
    char letter;

    do {
        std::cout << "\nMenu:\n";
        std::cout << "1. Push letter\n";
        std::cout << "2. Pop letter\n";
        std::cout << "3. Check for capital letter\n";
        std::cout << "4. Check for small letter\n";
        std::cout << "5. Print stack\n";
        std::cout << "-1. Exit\n";
        std::cout << "Enter your choice: ";
        std::cin >> choice;

        switch (choice) {
            case 1:
                std::cout << "Enter a letter to push: ";
                std::cin >> letter;
                s.push(letter);
                break;

            case 2:
                s.pop();
                break;

            case 3:
                s.capital_letter();
                break;

            case 4:
                s.small_letter();
                break;

            case 5:
                s.print_stack();
                break;

            case -1:
                std::cout << "Exiting program...\n";
                break;

            default:
                std::cout << "Invalid choice. Try again.\n";
        }

    } while (choice != -1);

    return 0;
}
