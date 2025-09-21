//8. Write a program to input three characters from the user and
//display characters with their corresponding ASCII codes.

#include <iostream> 
using namespaces std;

int main() {
    char char1, char2, char3; 

    
    cout<< "Enter the first character: ";
	cin >> char1; 

    
    cout<< "Enter the second character: ";
    cin >> char2; 


    cout<< "Enter the third character: ";
    cin >> char3;

    
    cout << "\nCharacter and ASCII Code:\n";
    
    cout << "Character '" << char1 << "' has ASCII code: " << static_cast<int>(char1) << std::endl;
    cout << "Character '" << char2 << "' has ASCII code: " << static_cast<int>(char2) << std::endl;
    cout << "Character '" << char3 << "' has ASCII code: " << static_cast<int>(char3) << std::endl;

    return 0;
}
