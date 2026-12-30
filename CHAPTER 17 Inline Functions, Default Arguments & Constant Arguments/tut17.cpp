#include <iostream>
using namespace std;

inline int product(int a, int b) {

    // static int c = 0; // This line will run only once
    // c = c + 1;

    return a * b;
}


float moneyReceived(float CurrentMoney, float factor = 1.04) {
    return CurrentMoney * factor;
}


int str_len(const char *ptr) {
    int count = 0, i = 0;
    while (ptr[i] != '\0') {
        count ++;
        i++;
    }
    return count;
}


int main() {

    int a = 2, b = 2;

    cout << "Product is: " << product(a, b) << endl;



    float money = 100000;
    cout << "If you've " << money << " Rs in your acc, you'll get " << moneyReceived(money) << endl;

    cout << "FOR VIP: If you've " << money << " Rs in your acc, you'll get " << moneyReceived(money, 1.2) << endl;



    char str[] = "Hello World";
    cout << "Length of str is: " << str_len(str) << endl;


    return 0;

}