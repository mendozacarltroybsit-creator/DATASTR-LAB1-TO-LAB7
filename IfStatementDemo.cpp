
#include <iostream>
using namespace std;

int main() {
    int num;
    
    cout << "Enter a number: ";
    cin >> num;
    
    if (num > 0)
        cout << "The number is positive.";
    
    
    /* Guide Questions: What happens if the input is 0 or negative?
	The program ends


      Guide Questions: How does the program decide whether to execute the statement?
        It weighs the 2 numbers provided, one by the user and one set by the program
    */
    return 0;
}