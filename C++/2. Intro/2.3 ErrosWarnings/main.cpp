#include <iostream>

int main(){

    std::cout << "Hello World!" // compilation error, missing semicolon does not allow the code to be compiled.
    int value = 7/0; // warning
    std::cout << "Value: " << value << std::endl; // will cause runtime error as 7/0 is not a valid function.
    
    return 0;
}