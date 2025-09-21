//32. Write a program to find the Nth term of the Fibonacci
//series.

#include <iostream>

int findNthFibonacci(int n) {
    if (n <= 1) {
        return n; // Base cases: F(0) = 0, F(1) = 1
    }

    int a = 0; // Represents F(i-2)
    int b = 1; // Represents F(i-1)
    int next_term;

    for (int i = 2; i <= n; ++i) {
        next_term = a + b; // Calculate F(i)
        a = b;             // Update a to be the previous F(i-1)
        b = next_term;     // Update b to be the current F(i)
    }

    return b; // After the loop, b holds the Nth Fibonacci term
}

int main() {
    int n;
    std::cout << "Enter the value of N to find the Nth Fibonacci term: ";
    std::cin >> n;

    if (n < 0) {
        std::cout << "Please enter a non-negative integer for N." << std::endl;
    } else {
        int result = findNthFibonacci(n);
        std::cout << "The " << n << "th Fibonacci term is: " << result << std::endl;
    }

    return 0;
}
