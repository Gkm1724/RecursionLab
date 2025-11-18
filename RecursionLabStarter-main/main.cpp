/**
 * @author [Gabriel Martinez]
 * @date [11/17/2025]
**/
#include <iostream>
#include <string>
#include <limits>
#include "recursiveFunctions.h"

using namespace std;

/**
 * @brief Utility function to get a non-negative integer from the user.
 */
int getNonNegativeIntInput(string prompt) {
    int value;
    while (true) {
        cout << prompt;
        cin >> value;

        if (cin.fail() || value < 0) {
            cout << "Invalid input! Please enter a non-negative integer." << endl;
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
        } else {
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            return value;
        }
    }
}

/**
 * @brief Utility function to get a positive integer (>=1).
 */
int getPositiveIntInput(string prompt) {
    int value;
    while (true) {
        cout << prompt;
        cin >> value;

        if (cin.fail() || value < 1) {
            cout << "Invalid input! Please enter a positive integer (>=1)." << endl;
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
        } else {
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            return value;
        }
    }
}

int main() {
    bool running = true;
    while (running) {
        cout << "\n--- C++ Recursion Lab Menu ---" << endl;
        cout << "1. Calculate Factorial" << endl;
        cout << "2. Calculate Fibonacci Number" << endl;
        cout << "3. Calculate Sum of Digits" << endl;
        cout << "4. Solve Tower of Hanoi" << endl;
        cout << "5. Quit" << endl;
        cout << "--------------------------------" << endl;

        int choice = getPositiveIntInput("Enter your choice (1-5): ");
        int n;

        switch (choice) {
            case 1:
                n = getNonNegativeIntInput("Enter a non-negative number for factorial: ");
                if (n > 20)
                    cout << "Warning: This may overflow long long!" << endl;
                cout << "Factorial of " << n << " is: " << factorial(n) << endl;
                break;

            case 2:
                n = getNonNegativeIntInput("Enter a Fibonacci position (n): ");
                if (n > 40)
                    cout << "This may take a while (slow recursion)." << endl;
                cout << "Fibonacci(" << n << ") = " << fibonacci(n) << endl;
                break;

            case 3:
                n = getNonNegativeIntInput("Enter a number to sum its digits: ");
                cout << "Sum of digits in " << n << " is: " << sumDigits(n) << endl;
                break;

            case 4:
                n = getPositiveIntInput("Enter number of discs: ");
                if (n > 10)
                    cout << "Warning: This will print MANY steps!" << endl;
                cout << "Solving Tower of Hanoi for " << n << " discs:\n";
                towerOfHanoi(n, 'A', 'B', 'C');
                break;

            case 5:
                running = false;
                cout << "Exiting program. Goodbye!" << endl;
                break;

            default:
                cout << "Invalid choice. Try again." << endl;
        }
    }

    return 0;
}
