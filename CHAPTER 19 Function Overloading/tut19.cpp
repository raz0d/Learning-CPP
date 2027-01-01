#include <iostream>
using namespace std;

int sum(int a, int b) {
    cout << "Function with 2 arguments." << endl;
    return a+b;
}

int sum(int a, int b, int c) {
    cout << "Function with 3 arguments." << endl;
    return a+b+c;
}

//Calculate the volume of cylinder; 
double volume(double r, double h) {
    return (3.14 * r * r * h);
}

// Calculate the are of the cube;
double volume(double a) {
    return (a * a * a);
}

//Calculate the volume of rectangle
double volume (double l, double b, double h) {
    return (l * b * h);
}

int main() {

    cout << "The sum of 3 and 6 is: " << sum(3, 6) << endl;
    cout << "The sum of 3, 7 and 6 is: " << sum(3, 7, 6) << endl << endl;
    
    cout << "Cuboid of r = 3, b = 7 and h = 12: " << volume(3, 7, 12) << endl;
    cout << "Cube volume with a = 3: " << volume(3) << endl;
    cout << "Rectangular box with l = 4, b = 2, h = 6: " << volume(4, 2, 6) << endl;

    return 0;
}