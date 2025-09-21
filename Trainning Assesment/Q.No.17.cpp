//17. Write a program that takes a start year and an end year
//from the user and prints all the leap years in that range.

#include <iostream>
using namespapce std;

bool isLeapYear(int year) {
   
    return (year % 4 == 0 && year % 100 != 0) || (year % 400 == 0);
}

int main() {
    int startYear, endYear;

   cout << "Enter the start year: ";
   cin >> startYear;

    cout << "Enter the end year: ";
    cin >> endYear;

    if (startYear > endYear) {
        cout << "Error: Start year cannot be greater than end year." << std::endl;
        return 1; // Indicate an error
    }

    cout << "Leap years between " << startYear << " and " << endYear << " are:" << std::endl;

    bool foundLeapYear = false;
    for (int year = startYear; year <= endYear; ++year) {
        if (isLeapYear(year)) {
            std::cout << year << std::endl;
            foundLeapYear = true;
        }
    }

    if (!foundLeapYear) {
       cout << "No leap years found in the given range." << std::endl;
    }

    return 0; // Indicate successful execution
}
