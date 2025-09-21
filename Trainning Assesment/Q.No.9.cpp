//9. WAP to take date as an input in below given format and
//convert the date format and display the result as given
//below

#include <iostream>
#include <string>
#include <sstream>
int main() {
    std::string inputDate;
    int day, month, year;


    std::cout << "Enter date in DD/MM/YYYY format: ";
    std::cin >> inputDate;


    char slash1, slash2; 
    std::istringstream iss(inputDate);
    iss >> day >> slash1 >> month >> slash2 >> year;

   
    if (iss.fail() || slash1 != '/' || slash2 != '/') {
        std::cerr << "Error: Invalid date format. Please use DD/MM/YYYY." << std::endl;
        return 1;
    }

    
    std::cout << "Converted date: " << year << "-" 
              << (month < 10 ? "0" : "") << month << "-" 
              << (day < 10 ? "0" : "") << day << std::endl;

    return 0;
}
