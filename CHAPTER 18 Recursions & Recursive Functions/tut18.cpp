#include <iostream>
using namespace std;

int factorial(int);
int fibonacci(int);

int main() {

    // Factorial of a number;

    int n;
    cout << "Enter the number for factorial: ";
    cin >> n;
    cout << "Factorial: " << factorial(n) << endl;


    // Fibonacci sereis at a given indexs
    int m;
    cout << "Enter number for fibonacci: ";
    cin >> m;
    cout << "Number at position " << m << " is: " << fibonacci(m) << endl;

    return 0;
}


int factorial(int num) {
    
    // BASE CONDITION
    if (num == 1 || num == 0) {
        return 1;
    }
    
    return num * factorial(num - 1);
}

// Step-by-Step calculation of factorial 
// factorial(4) = 4 * factorial(3)
// factorial(4) = 4 * 3 * factorial(2)
// factorial(4) = 4 * 3 * 2 * factorial(1)
// factorial(4) = 4 * 3 * 2 * 1
// factorial(4) = 24;


int fibonacci(int num) {
    if (num == 1 || num == 2) {
        if (num == 1) {
            return 0;
        } else {
            return 1;
        }
    }
    return fibonacci(num - 2) + fibonacci(num - 1);
}

// fibonacci(5)
// => fibonacci(4) + fibonacci(3)
// => ( fibonacci(3) + fibonacci(2) ) + ( fibonacci(2) + fibonacci(1) )
// Recursive Approach