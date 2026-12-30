#include <iostream>
using namespace std;

// This will not swap a & b; this will swap x & y
void swap(int x, int y) {
    int temp = x;
    x = y;
    y = temp;
}

// To swap we use: Addresses of the value
void swap_pointer(int* x, int* y) {
    int temp = *x;
    *x = *y;
    *y = temp;
}

// Call by reference using C++ reference variable
void swap_reference(int &x, int &y) {
    int temp = x;
    x = y;
    y = temp;
}   

// Returning the reference variable
int& reference_return(int &x, int &y) {
    int temp = x;
    x = y;
    y = temp;
    return x;
}

int main() {

    int a = 10, b = 20;

    // This will not swap; as changes made in formal arg doesn't change the actual arg
    swap(a, b);
    cout << "Value of a: " << a << " and value of b: " << b << endl;


    // it'll swap cuz the address of the variables are being passed
    int *ptr_a = &a;
    int *ptr_b = &b;
    swap_pointer(ptr_a, ptr_b);
    cout << "Value of a: " << a << " and value of b: " << b << endl;
    

    // it'll swap cuz formal arguments are using the reference varuable
    swap_reference(a, b);
    cout << "Value of a: " << a << " and value of b: " << b << endl;


    // Taking reference variable from a function
    reference_return(a, b) = 766;
    cout << "Now tha value of a is: " << a << endl;

    return 0;  
}