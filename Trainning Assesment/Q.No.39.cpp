//39. Write a program to find next Prime number of a given
//number.


#include <iostream>
#include <cmath> // Required for sqrt()

// Function to check if a number is prime
bool isPrime(int n) {
    if (n <= 1) {
        return false; // Numbers less than or equal to 1 are not prime
    }
    if (n <= 3) {
        return true; // 2 and 3 are prime
    }
    if (n % 2 == 0 || n % 3 == 0) {
        return false; // Multiples of 2 or 3 (except 2 and 3 themselves) are not prime
    }
    // Check for primes of the form 6k ± 1
    for (int i = 5; i * i <= n; i = i + 6) {
        if (n % i == 0 || n % (i + 2) == 0) {
            return false;
        }
    }
    return true;
}

// Function to find the next prime number
int findNextPrime(int num) {
    if (num < 2) {
        return 2; // The first prime number is 2
    }
    int nextNum = num + 1;
    while (true) {
        if (isPrime(nextNum)) {
            return nextNum;
        }
        nextNum++;
    }
}

int main() {
    int number;
    std::cout << "Enter a number: ";
    std::cin >> number;

    int nextPrimeNumber = findNextPrime(number);
    std::cout << "The next prime number after " << number << " is: " << nextPrimeNumber << std::endl;

    return 0;
}
