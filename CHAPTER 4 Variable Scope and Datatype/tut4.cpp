#include <iostream>

using namespace std; 
    
int glo = 6;
void sum() {
    int a;
    cout << "Value of glo in sum(): " << glo << "\n";
}

int main() {

    int a = 4, b = 5;
    float pi = 3.14;
    char c = 'k';
    bool is_true = true;

    int glo = 23;
    cout << "Value of glo in main(): " << glo << "\n";

    sum();

    cout << "The value of a is " << a << "\nThe value of b is " << b << "\n";

    cout << "The value of pu is: " << pi << "\n";

    cout << "The value of c is: " << c;

    cout << "\nThe value of is_ture is: " << is_true;
    
    return 0;
}