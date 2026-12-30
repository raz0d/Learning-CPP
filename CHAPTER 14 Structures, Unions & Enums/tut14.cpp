#include <iostream>
using namespace std;

typedef struct employee {
    int eID;
    char favChar;
    float salary;
} emp ;

union money{
    int rice; // 4 bytes
    char car; // 1 bytes
    float pounds; // 4 bytes
    // total 9 bytes; if it was a structure
}; 

int main() {

    emp raz0d;

    raz0d.eID = 1;
    raz0d.favChar = 'r';
    raz0d.salary = 75000;

    cout << "The value of raz0d's Salary is: " <<raz0d.salary << endl;
    cout << "The value of raz0d's employee ID is: " <<raz0d.eID << endl;
    cout << "The value of raz0d's Fav Char is: " << raz0d.favChar << endl << endl;

    emp Shubham;
    emp Rohan;
    emp Aditya;
    emp Aryan;





    union money m1;

    m1.rice = 23;
    m1.car = 'f';

    cout << m1.rice << endl; // garbage value
    cout << m1.car << endl << endl;



    enum Meal{Breakfast, Lunch, Dinner};

    cout << Breakfast << endl; // 0
    cout << Lunch << endl; // 1
    cout << Dinner << endl; // 2

    Meal me1 = Lunch;
    cout << me1; // 1

    return 0;
}