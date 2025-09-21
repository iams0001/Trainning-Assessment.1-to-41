//23. Write a program to calculate sum of first N even natural
//numbers

#include <iostream>

int main() {
    int n;
    std::cout << "Enter the value of N: ";
    std::cin >> n;

    if (n <= 0) {
        std::cout << "N must be a positive integer." << std::endl;
        return 1; // Indicate an error
    }

    int sum = 0;
    for (int i = 1; i <= n; ++i) {
        sum += (2 * i); // Add the i-th even number (2, 4, 6, ...)
    }

    std::cout << "The sum of the first " << n << " even natural numbers is: " << sum << std::endl;

    return 0; // Indicate successful execution
}
