#include <iostream>

using namespace std;

int c = 45; // Global Variable

int main() {
    // ********** VARIABLE SCOPE **********

    int a, b, c;
    
    cout << "The value of a is: ";
    cin >> a;
    cout << "The value of b is: ";
    cin >> b;
    c = a + b;
    
    cout << "Sum is: " << c << endl;
    cout << "Global c is: " << ::c << endl;
    
    // ********** float, doublle, long double LITERALS **********
    
    float d = 34.4f;
    long double e = 34.4l;
    // 34.4 is by default is double literal
    // 34.4l or 34.4L is long double
    // 34.4f ore 34.4F is now a floating point number
    
    cout << "The size of 34.4 is: " << sizeof(34.4) << endl;
    cout << "The size of 34.4f is: " << sizeof(34.4f) << endl;
    cout << "The size of 34.4F is: " << sizeof(34.4F) << endl;
    cout << "The size of 34.4l is: " << sizeof(34.4l) << endl;
    cout << "The size of 34.4L is: " << sizeof(34.4L) << endl;
    cout << "The value of d is: " << d << endl << "The value of e is: " << e << endl << endl;
    

    // ********** REFERENCE VARIABLE **********
    
    // Rohan (ghar ka nam) = Mohan (school ka nam) = Rohu (casual name) = Dangerous Coder (self-claimed name) corny name tbh
    
    float x = 455;
    float & y = x;
    cout << x << endl;
    cout << y << endl;
    
    float *ptr = &x;
    float *ptr_2 = &y;
    cout << "Location of a: " << ptr << endl;
    cout << "Location of b: " << ptr_2 << endl << endl;
    
    
    // ********** TYPECASTING **********
    
    int i = 45;
    float j = 45.5;

    cout << "The value of i is: " << i << endl;
    cout << "The value of i is: " << (float)i << endl;
    cout << "The value of j is: " << j << endl;
    cout << "The value of j is: " << int(j) << endl;
    
    int k = int(j);
    cout << "The value of k is: " << k << endl;

    cout << "The expression is: " << i+j << endl;
    cout << "The expression is: " << i+int(j) << endl;
    cout << "The expression is: " << i+(int)j << endl;

    return 0;
}