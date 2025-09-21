//27. Write a program to calculate factorial of a number

#include <iostream>

int main() {
    int n;
    long long factorial = 1; // Use long long to handle larger factorials

    std::cout << "Enter a non-negative integer: ";
    std::cin >> n;

    if (n < 0) {
        std::cout << "Factorial is not defined for negative numbers." << std::endl;
    } else if (n == 0) {
        std::cout << "Factorial of 0 is 1." << std::endl;
    } else {
        for (int i = 1; i <= n; ++i) {
            factorial *= i;
        }
        std::cout << "Factorial of " << n << " is " << factorial << std::endl;
    }

    return 0;
}
