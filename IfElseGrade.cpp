#include <iostream>
using namespace std;

int main() {
    int grade;
    
    // Ask for student's grade
    cout << "Enter grade: ";
    cin >> grade;
    
    // Check if grade is passing or failing
    if (grade >= 75) {
        cout << "Result: Pass" << endl;
    } else {
        cout << "Result: Fail" << endl;
    }
    
    /* Guide Questions: What happens if you remove the else part?
        The code will brick itself and won't move on to the next if statement,
        making the result "Pass" no matter what you input
    
    Guide Questions: Can you nest another if inside this structure?
        Yes you can, just do the same way adding a else statement below with a different requirement
    */
    return 0;
}