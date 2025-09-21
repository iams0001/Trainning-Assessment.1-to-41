//25. Write a program to calculate sum of squares of first N
//natural numbers


#include <iostream>

// Function to calculate sum of squares using a loop
long long sumOfSquaresLoop(int n) {
    long long sum = 0;
    for (int i = 1; i <= n; ++i) {
        sum += (long long)i * i; // Cast to long long to prevent overflow for large N
    }
    return sum;
}

// Function to calculate sum of squares using the mathematical formula
// Formula: n * (n + 1) * (2 * n + 1) / 6
long long sumOfSquaresFormula(int n) {
    return (long long)n * (n + 1) * (2 * n + 1) / 6;
}

int main() {
    int n;

    std::cout << "Enter the value of N: ";
    std::cin >> n;

    if (n < 1) {
        std::cout << "N must be a positive natural number." << std::endl;
        return 1; // Indicate an error
    }

    // Using the loop method
    long long sumLoop = sumOfSquaresLoop(n);
    std::cout << "Sum of squares of first " << n << " natural numbers (using loop): " << sumLoop << std::endl;

    // Using the formula method
    long long sumFormula = sumOfSquaresFormula(n);
    std::cout << "Sum of squares of first " << n << " natural numbers (using formula): " << sumFormula << std::endl;

    return 0;
}
