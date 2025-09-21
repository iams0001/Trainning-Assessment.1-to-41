//18. Write a program that takes three numbers as input and
//finds the middle (second largest) number.

#include <iostream>
#include <algorithm> // Required for std::sort

int main() {
    int num1, num2, num3;

    // Prompt the user to enter three numbers
    std::cout << "Enter the first number: ";
    std::cin >> num1;
    std::cout << "Enter the second number: ";
    std::cin >> num2;
    std::cout << "Enter the third number: ";
    std::cin >> num3;

    // Create an array to store the numbers
    int numbers[3] = {num1, num2, num3};

    // Sort the array in ascending order
    std::sort(numbers, numbers + 3);

    // The middle element after sorting is the second largest
    std::cout << "The middle (second largest) number is: " << numbers[1] << std::endl;

    return 0;
}
