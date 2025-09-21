//36. Write a program to check whether two given numbers
//are co-prime numbers or not.

#include <iostream>

// Function to calculate the Greatest Common Divisor (GCD) using Euclidean algorithm
int calculateGCD(int a, int b) {
    while (b != 0) {
        int temp = b;
        b = a % b;
        a = temp;
    }
    return a;
}

// Function to check if two numbers are co-prime
bool areCoprime(int num1, int num2) {
    return calculateGCD(num1, num2) == 1;
}

int main() {
    int num1, num2;

    std::cout << "Enter the first number: ";
    std::cin >> num1;

    std::cout << "Enter the second number: ";
    std::cin >> num2;

    if (areCoprime(num1, num2)) {
        std::cout << num1 << " and " << num2 << " are co-prime numbers." << std::endl;
    } else {
        std::cout << num1 << " and " << num2 << " are not co-prime numbers." << std::endl;
    }

    return 0;
}
