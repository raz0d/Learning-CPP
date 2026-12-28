#include <iostream>

using namespace std;

int main() {

    // SELECTION CONTROL STATEMENT: if-else ladder
    
    int age;
    
    cout << "Age: ";
    cin >> age;
    
    if (age < 18 && age > 0) {
            cout << "You can't come to my party" << endl;
        }
        else if (age == 18) {
                cout << "You're gonna get kid pass" << endl;
            }
            else if (age < 0) {
                    cout << "Get born nga" << endl;
                }
                else if (age > 110) {
        cout << "Nga you're alive ??" << endl;
    }
    else {
            cout << "You can come to the party" << endl;
        }
        
        
    // SELECTION CONTROL STATEMENT: switch-case statement

    switch (age) {
        case 18:
            cout << "You're 18" << endl;
            break;
        case 22:
            cout << "You're 22" << endl;
            break;
        
        default:
            cout << "No special cases" << endl;
            break;
    }

    return 0;
}