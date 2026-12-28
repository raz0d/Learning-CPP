#include <iostream>
using namespace std;

int main() {

    int a = 3;
    int *ptr = &a;

    cout << "The address of a is: " << ptr << endl;

    // Address of Operator 
    cout << "The address of a is: " << &a << endl;

    // Dereference Operator 
    cout << "The value at address ptr is: " << *ptr << endl;

    // Pointer to Pointer
    int **ptr2 = &ptr;
    cout << "Location of ptr is: " << &ptr << endl;
    cout << "Location of ptr is: " << ptr2 << endl;
    cout << "Value at address of ptr2 is: " << *ptr2 << endl;
    cout << "Value at adress of (address of ptr2) is: " << **ptr2 << endl;

    return 0;
}