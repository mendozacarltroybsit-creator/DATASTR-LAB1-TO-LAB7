#include <iostream>
using namespace std;

int main() {
    int grade;
    
    // Ask for student's grade
    cout << "Enter grade: ";
    cin >> grade;
    
    // Nested if statements to determine remark
    if (grade >= 90) {
        if (grade <= 100) {
            cout << "Remark: Excellent" << endl;
        } else {
            cout << "Remark: Invalid grade (above 100)" << endl;
        }
    } else {
        if (grade >= 80) {
            cout << "Remark: Very Good" << endl;
        } else {
            if (grade >= 75) {
                cout << "Remark: Satisfactory" << endl;
            } else {
                if (grade >= 0) {
                    cout << "Remark: Fail" << endl;
                } else {
                    cout << "Remark: Invalid grade (below 0)" << endl;
                }
            }
        }
    }
    
        /* Guide Questions: How does nesting differ from a simple if-else chain
            Nested if statements place one if statement inside another, creating a hierarchical structure
            
          Guide Questions: What's the advantage of using nested conditions
            Its efficient by eliminating unnecessary checks on the hierarchical tree, and makes it more readable,
            Making it easier for the developer to understand.
        */
    return 0;
}