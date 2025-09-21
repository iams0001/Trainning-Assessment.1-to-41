//20. Develop a program that takes four numbers as input and
//prints the largest among them.

#include <iostream> // Required for input/output operations
#include <algorithm> // Required for std::max

int main() {
    double num1, num2, num3, num4; // Declare four variables to store the numbers

    // Prompt the user to enter the four numbers
    std::cout << "Enter the first number: ";
    std::cin >> num1;

    std::cout << "Enter the second number: ";
    std::cin >> num2;

    std::cout << "Enter the third number: ";
    std::cin >> num3;

    std::cout << "Enter the fourth number: ";
    std::cin >> num4;

    // Find the largest number using nested std::max calls
    double largest = std::max({num1, num2, num3, num4}); 
    // Alternatively, using multiple std::max calls:
    // double largest = std::max(num1, std::max(num2, std::max(num3, num4)));

    // Print the largest number
    std::cout << "The largest number is: " << largest << std::endl;

    return 0; // Indicate successful program execution
}
