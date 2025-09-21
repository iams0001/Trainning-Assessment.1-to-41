//41. Write a program to print all Armstrong numbers under
//1000

#include <iostream>
#include <cmath> // Required for pow() function

int main() {
    std::cout << "Armstrong numbers under 1000 are: " << std::endl;

    for (int i = 1; i < 1000; ++i) {
        int originalNum = i;
        int numDigits = 0;
        int tempNum = originalNum;

        // Count the number of digits
        if (originalNum == 0) { // Handle case for 0
            numDigits = 1;
        } else {
            while (tempNum > 0) {
                tempNum /= 10;
                numDigits++;
            }
        }
        
        int sumOfPowers = 0;
        tempNum = originalNum; // Reset tempNum to original value

        // Calculate the sum of digits raised to the power of numDigits
        while (tempNum > 0) {
            int digit = tempNum % 10;
            sumOfPowers += static_cast<int>(pow(digit, numDigits));
            tempNum /= 10;
        }

        // Check if it's an Armstrong number
        if (sumOfPowers == originalNum) {
            std::cout << originalNum << " ";
        }
    }
    std::cout << std::endl;
    return 0;
}

