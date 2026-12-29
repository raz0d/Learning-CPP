#include <iostream>
using namespace std;

int main() {

    // Array Examples 

    int marks[] = {43, 45, 67, 98};

    cout << "These are marks: " << endl;
    cout << marks[0] << endl;
    cout << marks[1] << endl;
    marks[2] = 6767;
    cout << marks[2] << endl;
    cout << marks[3] << endl;
    
    int mathMarks[4];

    mathMarks[0] = 87;
    mathMarks[1] = 76;
    mathMarks[2] = 56;
    mathMarks[3] = 89;
    cout << "These are maths marks: " << endl;
    cout << mathMarks[0] << endl;
    cout << mathMarks[1] << endl;
    cout << mathMarks[2] << endl;
    cout << mathMarks[3] << endl;
    
    for (int i = 0; i < 4; i++) {
        cout << "The value of mark " << i+1 << " is: " << marks[i] << endl;
    }

    // Pointer Arithematic on Arrays

    int *ptr = marks;

    cout << "The value of marks[0] is: " << *ptr << endl;
    cout << "The value of marks[1] is: " << *ptr+1 << endl;
    cout << "The value of marks[2] is: " << *ptr+2 << endl;
    cout << "The value of marks[3] is: " << *ptr+3 << endl;


    return 0;
}