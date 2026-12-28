#include <iostream>
#include <iomanip>

using namespace std;

int main() {

    // ********** CONSTANTS IN C++ **********

    const int i = 3;
    // a = 56; you will get an error because a is a const or read only variable
    cout << "The value of const i is: " << i << endl;

    // ********** MANIPULATORS IN C++ **********

    int a = 3, b = 78, c = 1233;

    cout << "The value of a without setw() is: " << a << endl;
    cout << "The value of b without setw() is: " << b << endl;
    cout << "The value of c without setw() is: " << c << endl;
    
    cout << "The value of a is: " << setw(4) << a << endl;
    cout << "The value of b is: " << setw(4) << b << endl;
    cout << "The value of c is: " << setw(4) << c << endl;
    
    // ********** OPERATOR PRECEDENCE & ASSOCIATIVITY **********
    // Order: https://en.cppreference.com/cpp/language/operator_precedence

    int x = 3, y = 4;
    int z = x * 5 + y; 
    // We evaluate order 
    // If same order; then acc. to associativity

    cout << z;
    return 0;
}