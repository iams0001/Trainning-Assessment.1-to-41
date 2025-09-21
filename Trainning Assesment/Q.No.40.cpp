//40. Write a program to check whether a given number is an
//Armstrong number or not.

#include <iostream>
#include <cmath> // Required for pow() function

int main() {
    int num, originalNum, remainder, n = 0, result = 0;

    std::cout << "Enter a positive integer: ";
    std::cin >> num;

    originalNum = num;

    // Count the number of digits
    int temp = num;
    while (temp != 0) {
        temp /= 10;
        ++n;
    }

    temp = num; // Reset temp to original number for digit extraction

    // Calculate the sum of nth power of individual digits
    while (temp != 0) {
        remainder = temp % 10;
        result += std::pow(remainder, n);
        temp /= 10;
    }

    // Check if the number is an Armstrong number
    if (result == originalNum) {
        std::cout << originalNum << " is an Armstrong number." << std::endl;
    } else {
        std::cout << originalNum << " is not an Armstrong number." << std::endl;
    }

    return 0;
}
