#include <iostream>
using namespace std;

int main() {
    int grade;
    
    // Ask for student's grade
    cout << "Enter grade: ";
    cin >> grade;
    
    // Check if grade is passing or failing
    if (grade >= 75) {
        cout << "You passed! Congratulations! \n Keep up the good work." << endl;
    } else {
        cout << "Result: Fail" << endl;
    }
    
    /* Guide Questions: What error occurs if braces are omitted?
        It will only execute the code inside those braces
    
    Guide Questions: hy are compound statements useful in decision-making?
        Allows for multiple related statements to be treated as a single logical unit
    */
    return 0;
}