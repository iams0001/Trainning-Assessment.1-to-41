//28. Write a program to count digits in a given number

#include <iostream>

int main() {
    int number;
    int count = 0;

    std::cout << "Enter an integer: ";
    std::cin >> number;

    // Handle the special case of 0
    if (number == 0) {
        count = 1;
    } else {
        // Handle negative numbers by making them positive
        if (number < 0) {
            number = -number; 
        }

        // Loop to count digits
        while (number > 0) {
            number /= 10; // Remove the last digit
            count++;       // Increment the digit count
        }
    }

    std::cout << "Number of digits: " << count << std::endl;

    return 0;
}
