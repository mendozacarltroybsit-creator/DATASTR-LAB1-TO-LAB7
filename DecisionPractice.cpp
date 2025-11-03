#include <iostream>
using namespace std;

int main() {
    int grade, courseCode;
    
    // Get user input
    cout << "Enter grade (0-100): ";
    cin >> grade;
    
    cout << "Enter course code (1-3): ";
    cin >> courseCode;
    
    // Decision making using if, else if for grade evaluation
    string remark;
    if (grade >= 60) {
        remark = "Pass";
    } else if (grade >= 0) {
        remark = "Fail";
    } else {
        remark = "Invalid grade";
    }
    
    // Switch statement for course name
    string courseName;
    switch (courseCode) {
        case 1:
            courseName = "Programming Fundamentals";
            break;
        case 2:
            courseName = "Data Structures";
            break;
        case 3:
            courseName = "Algorithms";
            break;
        default:
            courseName = "Unknown Course";
            break;
    }
    
    // Display results
    cout << "Result: " << remark << endl;
    cout << "Course: " << courseName << endl;
    
    return 0;
}