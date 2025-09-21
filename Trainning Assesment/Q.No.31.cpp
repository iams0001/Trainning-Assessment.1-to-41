//31. Write a program to reverse a given number

#include <iostream>

int main() {
    int number, reversedNumber = 0;

    // Prompt the user to enter a number
    std::cout << "Enter an integer: ";
    std::cin >> number;

    // Loop to extract digits and build the reversed number
    while (number != 0) {
        int remainder = number % 10; // Get the last digit
        reversedNumber = reversedNumber * 10 + remainder; // Add it to the reversed number
        number /= 10; // Remove the last digit from the original number
    }

    // Display the reversed number
    std::cout << "Reversed Number = " << reversedNumber << std::endl;

    return 0;
}
