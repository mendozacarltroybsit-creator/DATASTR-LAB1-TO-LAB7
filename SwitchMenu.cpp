#include <iostream>
#include <cmath>
using namespace std;

int main() {
    int choice;
    const double PI = 3.14159;
    
    do {
        // Display menu
        cout << "\n=== Area Calculator ===" << endl;
        cout << "1. Compute Area of Circle" << endl;
        cout << "2. Compute Area of Rectangle" << endl;
        cout << "3. Exit" << endl;
        cout << "Enter your choice: ";
        cin >> choice;
        
        switch(choice) {
            case 1: {
                // Area of Circle
                double radius;
                cout << "Enter radius of circle: ";
                cin >> radius;
                
                if (radius < 0) {
                    cout << "Error: Radius cannot be negative!" << endl;
                } else {
                    double area = PI * pow(radius, 2);
                    cout << "Area of circle with radius " << radius 
                         << " = " << area << endl;
                }
                break;
            }
            
            case 2: {
                // Area of Rectangle
                double length, width;
                cout << "Enter length of rectangle: ";
                cin >> length;
                cout << "Enter width of rectangle: ";
                cin >> width;
                
                if (length < 0 || width < 0) {
                    cout << "Error: Dimensions cannot be negative!" << endl;
                } else {
                    double area = length * width;
                    cout << "Area of rectangle " << length << " x " << width 
                         << " = " << area << endl;
                }
                break;
            }
            
            case 3:
                // Exit program
                cout << "Goodbye! Thank you for using the Area Calculator." << endl;
                break;
                
            default:
                // Invalid choice
                cout << "Invalid choice. Please enter 1, 2, or 3." << endl;
                break;
        }
        
    } while (choice != 3);
    
        /* Guide Questions: What happens if you omit a break statement?
            fall-through occurs the program will continue executing all 
            subsequent case statements until it encounters a break or reaches the end
            
          Guide Questions: When would you prefer a switch over nested ifs?
            - Testing a single variable against multiple constant values
            - The conditions are equality comparisons (==) rather than range checks
            - The code is more readable and organized with discrete cases
            - Performance - switch can be more efficient than multiple if-else statements
        */
    return 0;
}