//
// Created by Christopher Vaughn on 11/4/25.
//
/**
 * @author [Gabriel Martinez]
 * @date [11/17/2025]
**/
#include <iostream>
#include "recursiveFunctions.h"

using namespace std;

// ------------------------
// Challenge 1 Functions
// ------------------------

long long factorial(int n) {
    if (n == 0 || n == 1)   // Base Case
        return 1;
    return n * factorial(n - 1);  // Recursive Step
}

int fibonacci(int n) {
    if (n == 0) return 0;  // Base cases
    if (n == 1) return 1;
    return fibonacci(n - 1) + fibonacci(n - 2); // Recursive definition
}

int sumDigits(int n) {
    if (n < 10)            // Base case
        return n;
    return (n % 10) + sumDigits(n / 10);  // Recursive step
}

// ------------------------
// Challenge 2: Tower of Hanoi
// ------------------------

void towerOfHanoi(int n, char source, char auxiliary, char destination) {
    if (n == 1) {
        cout << "Move disc 1 from " << source << " to " << destination << endl;
        return;
    }

    towerOfHanoi(n - 1, source, destination, auxiliary);
    cout << "Move disc " << n << " from " << source << " to " << destination << endl;
    towerOfHanoi(n - 1, auxiliary, source, destination);
}
