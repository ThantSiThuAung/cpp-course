/*
    Name: 
    Lab No: 2
    Question No: 3
    file: menu.cpp
    Date: 
*/
#include <iostream>
using namespace std;

int main() {
    // task 1 Declare constants named PI to have the same value as in the menuu.py
    const double PI = 3.14159;
    
    // task 2 declare integer variable to store the choice for the menu selection
    int choice;
    
    // task 3 declare double variables to store radius, length, width, base, height and area of shapes
    double radius, length, width, base, height, area;
    
    // task 4 Display the menu and get the user's choice, such as in menu.py 
    cout << "Menu:\n";
    cout <<"1.Circle\n2.Rectangle\n3.Triangle\n0.Exit\n";
    cout << "Enter your choice: ";
    cin >> choice;
    switch(choice) {
        case 0:
            cout << "Exiting the program." << endl;
            break;
        case 1:
            cout << "Enter the radius of the circle: " << endl;
            cin >> radius;
            area = PI * radius * radius;
            cout << "Area of the circle: " << area << endl;
        case 2:
            cout << "Enter the length and width of the rectangle: " << endl;
            cin >> length >> width;
            area = length * width;
            cout << "Area of the rectangle: " << area << endl;
    }
    
    
    return 0;
}