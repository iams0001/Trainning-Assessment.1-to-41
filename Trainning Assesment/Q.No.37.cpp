//37. Write a program to print all Prime numbers under 100.

#include <iostream>
#include <cmath> // Required for sqrt() function

int main() {
    std::cout << "Prime numbers under 100 are: ";

    for (int i = 2; i < 100; ++i) { // Iterate from 2 to 99
        bool isPrime = true; // Assume the current number is prime

        // Check for divisibility from 2 up to the square root of i
        for (int j = 2; j <= std::sqrt(i); ++j) {
            if (i % j == 0) { // If i is divisible by j, it's not prime
                isPrime = false;
                break; // No need to check further, it's not prime
            }
        }

        if (isPrime) { // If isPrime is still true, the number is prime
            std::cout << i << " ";
        }
    }

    std::cout << std::endl; // Add a newline at the end
    return 0;
}
