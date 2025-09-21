#include <iostream> // Required for input/output operations

int main() {
    int dayNumber; // Declare an integer variable to store the input day number

    // Prompt the user to enter a number
    std::cout << "Enter a number (1-7) to get the corresponding day of the week: ";
    // Read the input number from the user
    std::cin >> dayNumber;

    // Use a switch statement to check the value of dayNumber
    switch (dayNumber) {
        case 1: // If dayNumber is 1
            std::cout << "Sunday" << std::endl; // Print "Sunday"
            break; // Exit the switch statement
        case 2: // If dayNumber is 2
            std::cout << "Monday" << std::endl; // Print "Monday"
            break;
        case 3: // If dayNumber is 3
            std::cout << "Tuesday" << std::endl; // Print "Tuesday"
            break;
        case 4: // If dayNumber is 4
            std::cout << "Wednesday" << std::endl; // Print "Wednesday"
            break;
        case 5: // If dayNumber is 5
            std::cout << "Thursday" << std::endl; // Print "Thursday"
            break;
        case 6: // If dayNumber is 6
            std::cout << "Friday" << std::endl; // Print "Friday"
            break;
        case 7: // If dayNumber is 7
            std::cout << "Saturday" << std::endl; // Print "Saturday"
            break;
        default: // If dayNumber is not between 1 and 7
            std::cout << "Invalid input. Please enter a number between 1 and 7." << std::endl; // Print an error message
    }

    return 0; // Indicate successful program execution
}
