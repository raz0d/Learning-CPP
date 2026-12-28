#include <iostream>
using namespace std;

int main() {

    for (int i = 0; i < 4; i++) {
        cout << i << endl;
        if ( i == 2 ) {
            break; // exits the loop
        }
    }

    for (int j = 0; j < 5; j++) {
        if ( j == 2 ) {
            continue; // skips rest and move to next loop
        } 
        cout << j << endl;
    }

    return 0;
}