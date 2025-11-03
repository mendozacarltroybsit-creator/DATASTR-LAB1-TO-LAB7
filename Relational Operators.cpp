#include <iostream>
using namespace std;

int main() {
    // Declare integer variables
    int a = 5, b = 10, c = 5;
    
    // Test and display results of relational expressions
    cout << "Integer comparisons:" << endl;
    cout << "a = " << a << ", b = " << b << ", c = " << c << endl;
    cout << "a == b: " << (a == b) << endl;
    cout << "a != c: " << (a != c) << endl;
    cout << "a < b: " << (a < b) << endl;
    cout << "b > c: " << (b > c) << endl;
    cout << "(a + c) <= b: " << ((a + c) <= b) << endl;
    
    // Additional examples using the same variables
    cout << "\nAdditional examples:" << endl;
    cout << "(a + b) > (c * 3): " << ((a + b) > (c * 3)) << endl;
    cout << "(b % a) == 0: " << ((b % a) == 0) << endl;
    cout << "(a < b) && (b > c): " << ((a < b) && (b > c)) << endl;
    
    cout << "\nCharacter comparison:" << endl;
    // Character comparison example
    cout << "'A' < 'a': " << ('A' < 'a') << endl;
    cout << "ASCII value of 'A': " << (int)'A' << endl;
    cout << "ASCII value of 'a': " << (int)'a' << endl;
    
    /* Guide Questions: What data types can be compared using relational operators
        - Integers
        - Floating point
        - Boolean 
        - Pointers
    
    Guide Questions: How does ASCII value affect character comparisons?
        The character comparison 'A' < 'a' evaluates to true because in ASCII encoding:

        Uppercase 'A' = 65
        Lowercase 'a' = 97
        65 < 97, so the comparison is true
    
    Guide Questions: Why does C++ return 1 for true and 0 for false?
        For memory efficiency and for mathmatical operations make it simple yet complex, pairing it well with any age of hardware */
    
    return 0;
}