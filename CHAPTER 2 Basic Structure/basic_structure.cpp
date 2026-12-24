#include<iostream> // Header File
// #include is a preprocessor-directive
// include an external file named iostream and it's basic functions for later use 
// iostream is "Input/Output Stream" which provides function as cin or cout 


using namespace std;
//std is the "Standard C++ namespace"
// This statement allow us to use standard library names without repeatedly writing std::


// main() is the entry point of a C++ program
// int means it'll return an integer value
// Everything inside {} forms "Function body"
int main() {
    
    // INSTRUCTION 1 without namespace declaration
    std::cout<<"Hello World";

    // INSTRUCTION 1 with namespace declaration
    cout<<"Hellow World";

    // cout is a standard output object stream
    // << is called insertion operator
    // It sends the text to output stream
    // ; terminates the statement

    // INSTRUCTION 2
    return 0;

    // It indicates the program has been terminated successfully
}