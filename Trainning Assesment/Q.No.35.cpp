//35. Write a program to calculate HCF of two numbers.

#include <iostream>

// Function to calculate HCF using Euclidean algorithm
int calculateHCF(int num1, int num2) {
    while (num2 != 0) {
        int temp = num2;
        num2 = num1 % num2;
        num1 = temp;
    }
    return num1;
}

int main() {
    int number1, number2;

    std::cout << "Enter the first number: ";
    std::cin >> number1;

    std::cout << "Enter the second number: ";
    std::cin >> number2;

    int hcf = calculateHCF(number1, number2);

    std::cout << "The HCF of " << number1 << " and " << number2 << " is: " << hcf << std::endl;

    return 0;
}
