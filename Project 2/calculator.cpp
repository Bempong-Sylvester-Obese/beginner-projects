#include <iostream>
#include <stdexcept>

using namespace std;


// Function declarations
double add(double a, double b);
double subtract(double a, double b);
double multiply(double a, double b);
double divide(double a, double b);

// Function to display the menu
void displayMenu() {
    cout << "Calculator\n";
    cout << "1. Addition (+)\n";
    cout << "2. Subtraction (-)\n";
    cout << "3. Multiplication (*)\n";
    cout << "4. Division (/)\n";
    cout << "5. Quit\n";
}

int main() {
    double num1, num2;
    int choice;

    while (true) {
        displayMenu();
         cout << "Enter your choice (1-5): ";

        if (!(cin >> choice)) {
            cout << "Invalid input. Please enter a number.\n";
            cin.clear();
            cin.ignore(10000, '\n');
            continue;
        }

        if (choice == 5) {
            cout << "Goodbye!\n";
            break;
        }

        if (choice < 1 || choice > 5) {
            cout << "Invalid choice. Please try again.\n";
            continue;
        }

        cout << "Enter the first number: ";
        if (!(cin >> num1)) {
            cout << "Invalid input. Please enter a number.\n";
            cin.clear();
            cin.ignore(10000, '\n');
            continue;
        }

        cout << "Enter the second number: ";
        if (!(cin >> num2)) {
            cout << "Invalid input. Please enter a number.\n";
            cin.clear();
            cin.ignore(10000, '\n');
            continue;
        }

        try {
            switch (choice) {
                case 1:
                    cout << "Result: " << add(num1, num2) << "\n";
                    break;
                case 2:
                    cout << "Result: " << subtract(num1, num2) << "\n";
                    break;
                case 3:
                    cout << "Result: " << multiply(num1, num2) << "\n";
                    break;
                case 4:
                    cout << "Result: " << divide(num1, num2) << "\n";
                    break;
            }
        } catch (const exception& e) {
            cout << "Error: " << e.what() << "\n";
        }
    }

    return 0;
}

// Function definitions
double add(double a, double b) {
    return a + b;
}

double subtract(double a, double b) {
    return a - b;
}

double multiply(double a, double b) {
    return a * b;
}

double divide(double a, double b) {
    if (b == 0) {
        throw std::runtime_error("Division by zero is not allowed.");
    }
    return a / b;
    
}

