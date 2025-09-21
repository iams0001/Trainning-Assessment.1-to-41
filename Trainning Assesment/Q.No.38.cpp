//38. Write a program to print all Prime numbers between two
//given numbers.

#include <iostream>
#include <cmath> // Required for sqrt()

// Function to check if a number is prime
bool isPrime(int n) {
    // 0 and 1 are not prime numbers
    if (n <= 1) {
        return false;
    }
    // Check for divisibility from 2 up to the square root of n
    for (int i = 2; i <= sqrt(n); ++i) {
        if (n % i == 0) {
            return false; // Not a prime number
        }
    }
    return true; // Is a prime number
}

int main() {
    int lowerBound, upperBound;

    std::cout << "Enter the lower bound: ";
    std::cin >> lowerBound;

    std::cout << "Enter the upper bound: ";
    std::cin >> upperBound;

    // Ensure lowerBound is not greater than upperBound
    if (lowerBound > upperBound) {
        std::swap(lowerBound, upperBound);
    }

    std::cout << "Prime numbers between " << lowerBound << " and " << upperBound << " are: ";

    // Iterate through the numbers in the given range
    for (int i = lowerBound; i <= upperBound; ++i) {
        if (isPrime(i)) {
            std::cout << i << " ";
        }
    }
    std::cout << std::endl;

    return 0;
}
