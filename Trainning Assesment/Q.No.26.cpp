//26. Write a program to calculate sum of cubes of first N
//natural numbers

#include <iostream>

// Function to calculate the sum of cubes of first n natural numbers
long long sumOfCubes(int n) {
    long long sum = 0; // Use long long to handle potentially large sums
    for (int i = 1; i <= n; ++i) {
        sum += static_cast<long long>(i) * i * i; // Calculate cube and add to sum
    }
    return sum;
}

int main() {
    int n;
    std::cout << "Enter a positive integer N: ";
    std::cin >> n;

    if (n < 1) {
        std::cout << "Please enter a positive integer." << std::endl;
    } else {
        long long result = sumOfCubes(n);
        std::cout << "The sum of cubes of the first " << n << " natural numbers is: " << result << std::endl;
    }

    return 0;
}
