#include <iostream>
using namespace std;

int sum(int, int); // Function  Prototype
void g();

int main() {

    int a, b;

    cout << "Number 1: ";
    cin >> a;
    cout << "Number 2: ";
    cin >> b;

    // a & b are Actual arguments
    cout << sum(a, b) << endl; 

    g();

    return 0;
}

int sum(int x, int y) { 
    // x & y are Formal (and it'll be used only during the function) arguments.
    return x + y;
}

void g() {
    cout << "Hello, Good Morning" << endl;
}