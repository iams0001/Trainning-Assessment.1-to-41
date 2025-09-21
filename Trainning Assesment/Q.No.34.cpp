//34. Write a program to check whether a given number is
//there in the Fibonacci series or not.


#include <iostream>
#include <cmath> // Required for sqrt()

// Function to check if a number is a perfect square
bool isPerfectSquare(int x) {
    if (x < 0) return false; // Negative numbers cannot be perfect squares
    int s = round(sqrt(x));
    return (s * s == x);
}

// Method 1: Iterative Generation
bool isFibonacciIterative(int n) {
    if (n < 0) return false;
    if (n == 0 || n == 1) return true;

    int a = 0;
    int b = 1;
    int c;

    while (true) {
        c = a + b;
        if (c == n) {
            return true;
        }
        if (c > n) {
            return false; // The number is not in the series
        }
        a = b;
        b = c;
    }
}

// Method 2: Using Mathematical Property
bool isFibonacciMathematical(int n) {
    if (n < 0) return false;
    return isPerfectSquare(5 * n * n + 4) || isPerfectSquare(5 * n * n - 4);
}

int main() {
    int num;
    std::cout << "Enter a number to check: ";
    std::cin >> num;

    // Using Iterative Method
    if (isFibonacciIterative(num)) {
        std::cout << num << " is a Fibonacci number (Iterative Method)." << std::endl;
    } else {
        std::cout << num << " is not a Fibonacci number (Iterative Method)." << std::endl;
    }

    // Using Mathematical Property Method
    if (isFibonacciMathematical(num)) {
        std::cout << num << " is a Fibonacci number (Mathematical Method)." << std::endl;
    } else {
        std::cout << num << " is not a Fibonacci number (Mathematical Method)." << std::endl;
    }

    return 0;
}
