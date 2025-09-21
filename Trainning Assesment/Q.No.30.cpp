//30. Write a program to calculate LCM of two numbers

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

// Function to calculate the Least Common Multiple (LCM)
int calculateLCM(int a, int b) {
    if (a == 0 || b == 0) {
        return 0; // LCM is 0 if either number is 0
    }
    return (a * b) / calculateGCD(a, b);
}

int main() {
    int num1, num2;

    std::cout << "Enter the first number: ";
    std::cin >> num1;

    std::cout << "Enter the second number: ";
    std::cin >> num2;

    int lcm = calculateLCM(num1, num2);

    std::cout << "The LCM of " << num1 << " and " << num2 << " is: " << lcm << std::endl;

    return 0;
}
