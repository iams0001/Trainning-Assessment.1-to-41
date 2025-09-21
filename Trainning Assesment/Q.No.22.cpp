//22. Write a program to calculate sum of first N natural numbers

#include <iostream>

int main() {
    int n; // Declare an integer variable to store the input number N
    long long sum = 0; 

    // Prompt the user to enter a positive integer
    std::cout << "Enter a positive integer (N): ";
    // Read the input value from the user and store it in 'n'
    std::cin >> n;

    // Check if the entered number is positive
    if (n <= 0) {
        std::cout << "Please enter a positive integer." << std::endl;
    } else {
        // Loop from 1 to N, adding each number to the 'sum'
        for (int i = 1; i <= n; ++i) {
            sum += i; // Add the current number 'i' to 'sum'
        }

        // Print the calculated sum
     	cout << "The sum of the first " << n << " natural numbers is: " << sum << std::endl;
    }

    return 0; // Indicate successful program execution
}
