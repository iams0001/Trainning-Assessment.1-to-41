//29. Write a program to check whether a given number is a
//Prime number or not

#include <iostream>
#include <cmath> // Required for sqrt() function

// Function to check if a number is prime
bool isPrime(int num) {
    // 0 and 1 are not prime numbers
    if (num <= 1) {
        return false;
    }
    // 2 is the only even prime number
    if (num == 2) {
        return true;
    }
    // All other even numbers are not prime
    if (num % 2 == 0) {
        return false;
    }
    // Check for divisibility from 3 up to the square root of num,
    // incrementing by 2 to only check odd numbers
    for (int i = 3; i <= sqrt(num); i += 2) {
        if (num % i == 0) {
            return false; // If divisible by any number, it's not prime
        }
    }
    return true; // If no divisors found, it's prime
}

int main() {
    int number;
    std::cout << "Enter a positive integer: ";
    std::cin >> number;

    if (isPrime(number)) {
        std::cout << number << " is a prime number." << std::endl;
    } else {
        std::cout << number << " is not a prime number." << std::endl;
    }

    return 0;
}
