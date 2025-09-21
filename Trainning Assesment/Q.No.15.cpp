//15. Create a program that takes the lengths of three sides of a
//triangle as input and determines whether the triangle is
//equilateral, isosceles, or scalene.

#include <iostream>
using namespace std;

int main() {
    float a, b, c;


    cout << "Enter the first side: ";
    cin >> a;
    cout << "Enter the second side: ";
    cin >> b;
    cout << "Enter the third side: ";
    cin >> c;

    // First check if the sides form a valid triangle
    if (a + b > c && a + c > b && b + c > a) {
        // Classify the triangle
        if (a == b && b == c) {
            cout << "The triangle is Equilateral." << endl;
        } 
        else if (a == b || b == c || a == c) {
            cout << "The triangle is Isosceles." << endl;
        } 
        else {
            cout << "The triangle is Scalene." << endl;
        }
    } 
    else {
        cout << "The given sides do not form a valid triangle." << endl;
    }

    return 0;
}

