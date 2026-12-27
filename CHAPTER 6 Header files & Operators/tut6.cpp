#include <iostream> 
#include "this.h"

using namespace std;

int main() {

    cout << "Arithematic Operator in C++: " << endl;
    
    int a = 4, b = 5;
    cout << "The value of a + b is: " << a+b << endl; 
    cout << "The value of a - b is: " << a-b << endl; 
    cout << "The value of a * b is: " << a*b << endl; 
    cout << "The value of a / b is: " << a/b << endl; 
    cout << "The value of a % b is: " << a%b << endl; 
    
    cout << "The value of a++ is: " << a++ << endl;
    cout << "The value of a-- is: " << a-- << endl;
    cout << "The value of ++a is: " << ++a << endl;
    cout << "The value of --a is: " << --a << endl;
    
    // cout << "\n\nAssignment Operator in C++: " << endl;
    // int i = 3, j = 9;
    // char d = 'd';

    cout << "\n\nComparison Operator in C++: " << endl;
    cout << "The value of a == b is: " << (a==b) << endl;
    cout << "The value of a != b is: " << (a!=b) << endl;
    cout << "The value of a >= b is: " << (a>=b) << endl;
    cout << "The value of a <= b is: " << (a<=b) << endl;
    cout << "The value of a < b is: " << (a<b) << endl;
    cout << "The value of a > b is: " << (a>b) << endl;
    
    cout << "\n\nLogical Operator in C++: " << endl;
    cout << "The value of (a == b && a < b): " << (a==b && a<b) << endl;
    cout << "The value of (a == b || a < b): " << (a==b || a<b) << endl;
    cout << "The value of !(a == b): " << !(a==b) << endl;

    return 0;
}