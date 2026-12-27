#include <iostream>
using namespace std;

int main() {
    int num1, num2;
    
    cout << "Enter the value of num1: ";
    // << ika insertion operator
    
    cin >> num1;
    // >> ika extraction operator

    cout << "Enter the value of num2: ";
    cin >> num2;

    cout << "Sum is: " << num1 + num2;
    
    return 0;
}