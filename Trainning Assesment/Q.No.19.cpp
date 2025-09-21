//19. Develop a program that takes a month (as an integer from
//1 to 12) and a year as input, then prints the number of days
//in that month, considering leap years.

#include <iostream>

// Function to check if a year is a leap year
bool isLeapYear(int year) {
    return (year % 4 == 0 && year % 100 != 0) || (year % 400 == 0);
}

int main() {
    int month, year;

    std::cout << "Enter the month (1-12): ";
    std::cin >> month;

    std::cout << "Enter the year: ";
    std::cin >> year;

    if (month < 1 || month > 12) {
        std::cout << "Invalid month. Please enter a number between 1 and 12." << std::endl;
        return 1; // Indicate an error
    }

    int daysInMonth;

    switch (month) {
        case 1: case 3: case 5: case 7: case 8: case 10: case 12:
            daysInMonth = 31;
            break;
        case 4: case 6: case 9: case 11:
            daysInMonth = 30;
            break;
        case 2: // February
            if (isLeapYear(year)) {
                daysInMonth = 29;
            } else {
                daysInMonth = 28;
            }
            break;
    }

    std::cout << "Number of days in month " << month << " of year " << year << " is: " << daysInMonth << std::endl;

    return 0; // Indicate successful execution
}
