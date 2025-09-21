//16. Develop a program that converts a temperature from
//Fahrenheit to Celsius or vice versa based on user input. The
//user should specify the type of conversion.

#include <iostream>
#include <limits> 
using namespace std;


double fahrenheitToCelsius(double fahrenheit) {
    return (fahrenheit - 32.0) * 5.0 / 9.0;
}


double celsiusToFahrenheit(double celsius) {
    return (celsius * 9.0 / 5.0) + 32.0;
}

int main() {
    int choice;
    double temperature;

    while (true) {
        std::cout << "\nTemperature Conversion Program\n";
        std::cout << "1. Convert Fahrenheit to Celsius\n";
        std::cout << "2. Convert Celsius to Fahrenheit\n";
        std::cout << "3. Exit\n";
        std::cout << "Enter your choice (1-3): ";
        std::cin >> choice;

        // Input validation for choice
        if (std::cin.fail()) {
            std::cout << "Invalid input. Please enter a number.\n";
            std::cin.clear(); // Clear error flags
            // Discard invalid input from the buffer
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            continue; // Go back to the beginning of the loop
        }

        if (choice == 3) {
            std::cout << "Exiting program. Goodbye!\n";
            break; // Exit the loop
        } else if (choice == 1) {
            std::cout << "Enter temperature in Fahrenheit: ";
            std::cin >> temperature;
            if (std::cin.fail()) {
                std::cout << "Invalid input. Please enter a valid number.\n";
                std::cin.clear();
                std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
                continue;
            }
            std::cout << temperature << "°F is equal to " << fahrenheitToCelsius(temperature) << "°C\n";
        } else if (choice == 2) {
            std::cout << "Enter temperature in Celsius: ";
            std::cin >> temperature;
            if (std::cin.fail()) {
                std::cout << "Invalid input. Please enter a valid number.\n";
                std::cin.clear();
                std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
                continue;
            }
            std::cout << temperature << "°C is equal to " << celsiusToFahrenheit(temperature) << "°F\n";
        } else {
            std::cout << "Invalid choice. Please enter 1, 2, or 3.\n";
        }
    }

    return 0;
}
