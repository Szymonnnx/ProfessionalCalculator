#include <iostream>
#include <limits>
#include "Calculator.h"

void displayMenu() {
    std::cout << "\n=== Professional Calculator ===\n";
    std::cout << "1. Addition\n2. Subtraction\n3. Multiplication\n4. Division\n";
    std::cout << "5. Power (a^b)\n6. Square Root\n7. Exit\n";
    std::cout << "Choose an option: ";
}

int main() {
    Calculator calc;
    int choice;
    double num1, num2;

    while (true) {
        displayMenu();
        if (!(std::cin >> choice)) {
            std::cout << "Invalid input.\n";
            std::cin.clear();
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            continue;
        }

        if (choice == 7) {
            std::cout << "Exiting...\n";
            break;
        }

        if (choice < 1 || choice > 7) {
            std::cout << "Unknown option.\n";
            continue;
        }

        std::cout << "Enter first number (or the number to root): ";
        std::cin >> num1;
        
        if (choice != 6) { 
            std::cout << "Enter second number (or exponent): ";
            std::cin >> num2;
        }

        try {
            switch (choice) {
                case 1: std::cout << "Result: " << calc.add(num1, num2) << "\n"; break;
                case 2: std::cout << "Result: " << calc.subtract(num1, num2) << "\n"; break;
                case 3: std::cout << "Result: " << calc.multiply(num1, num2) << "\n"; break;
                case 4: std::cout << "Result: " << calc.divide(num1, num2) << "\n"; break;
                case 5: std::cout << "Result: " << calc.power(num1, num2) << "\n"; break;
                case 6: std::cout << "Result: " << calc.squareRoot(num1) << "\n"; break;
            }
        } catch (const std::invalid_argument& e) {
            std::cerr << e.what() << "\n";
        }
    }
    return 0;
}