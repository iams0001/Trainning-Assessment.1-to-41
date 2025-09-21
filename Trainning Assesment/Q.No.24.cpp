//24. Write a program to calculate sum of first N odd natural
//numbers

#include <iostream>

int main() {
    int n; // Variable to store the number of odd natural numbers
    int sum = 0; // Variable to store the sum of odd natural numbers

    // Prompt the user to enter the value of N
    std::cout << "Enter the number of first odd natural numbers to sum (N): ";
    std::cin >> n; // Read the value of N from the user

    // Validate input to ensure N is a positive integer
    if (n <= 0) {
        std::cout << "Please enter a positive integer for N." << std::endl;
        return 1; // Indicate an error
    }

    // Calculate the sum using a loop
    // The i-th odd natural number is given by the formula (2 * i - 1)
    for (int i = 1; i <= n; ++i) {
        sum += (2 * i - 1); // Add the current odd number to the sum
    }

    // Alternatively, using the mathematical formula: sum of first N odd numbers is N*N
    // sum = n * n; 

    // Display the result
    std::cout << "The sum of the first " << n << " odd natural numbers is: " << sum << std::endl;

    return 0; // Indicate successful execution
}
