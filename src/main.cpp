#include <iostream>
#include <limits>
#include "Calculator.h"

void displayMenu() {
    std::cout << "\n=== Professional Calculator ===\n";
    std::cout << "1. Addition\n";
    std::cout << "2. Subtraction\n";
    std::cout << "3. Multiplication\n";
    std::cout << "4. Division\n";
    std::cout << "5. Exit\n";
    std::cout << "Choose an option: ";
}

int main() {
    Calculator calc;
    int choice;
    double num1, num2;

    while (true) {
        displayMenu();
        if (!(std::cin >> choice)) {
            std::cout << "Invalid input. Please enter a number.\n";
            std::cin.clear();
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            continue;
        }

        if (choice == 5) {
            std::cout << "Exiting the program...\n";
            break;
        }

        if (choice < 1 || choice > 5) {
            std::cout << "Unknown option. Please try again.\n";
            continue;
        }

        std::cout << "Enter the first number: ";
        std::cin >> num1;
        std::cout << "Enter the second number: ";
        std::cin >> num2;

        try {
            switch (choice) {
                case 1:
                    std::cout << "Result: " << calc.add(num1, num2) << "\n";
                    break;
                case 2:
                    std::cout << "Result: " << calc.subtract(num1, num2) << "\n";
                    break;
                case 3:
                    std::cout << "Result: " << calc.multiply(num1, num2) << "\n";
                    break;
                case 4:
                    std::cout << "Result: " << calc.divide(num1, num2) << "\n";
                    break;
            }
        } catch (const std::invalid_argument& e) {
            std::cerr << e.what() << "\n";
        }
    }

    return 0;
}
