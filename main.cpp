#include <iostream>

using namespace std;

int main() {
    double num1, num2;
    char operation;

    // Calculator title
    cout << "=== Simple Calculator ===" << endl;

    // Get the first number
    cout << "Enter the first number: ";
    if (!(cin >> num1)) {
        cout << "Error: Invalid number." << endl;
        return 1;
    }

    // Get the operation
    cout << "Enter an operation (+, -, *, /): ";
    cin >> operation;

    // Check if the operation is valid
    if (operation != '+' && operation != '-' &&
        operation != '*' && operation != '/') {
        cout << "Error: Invalid operation." << endl;
        return 1;
    }

    // Get the second number
    cout << "Enter the second number: ";
    if (!(cin >> num2)) {
        cout << "Error: Invalid number." << endl;
        return 1;
    }

    // Perform the calculation
    if (operation == '+') {
        cout << "Result: " << num1 + num2 << endl;
    }
    else if (operation == '-') {
        cout << "Result: " << num1 - num2 << endl;
    }
    else if (operation == '*') {
        cout << "Result: " << num1 * num2 << endl;
    }
    else if (operation == '/') {

        // Check for division by zero
        if (num2 == 0) {
            cout << "Error: Cannot divide by zero." << endl;
            return 1;
        }

        cout << "Result: " << num1 / num2 << endl;
    }

    return 0;
}