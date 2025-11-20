#include <iostream>

using namespace std;

int addNumbers( int first_param, int second_param){
    int result = first_param + second_param;
    return result;
}

int main(){
    
    int first_number {13};
    int second_number {7};

    cout << "First number : " << first_number << '\n'; // 13
    cout << "Second number : " << second_number << '\n'; // 7
    
    int sum = first_number + second_number;
    cout << "Sum: " << sum << '\n'; //20

    //storing value returned by function in variable, then showing output
    sum = addNumbers(69,69);
    cout << "Sum through function stored in variable: " << sum << '\n'; //69+69 = 138

    //also we can use ->
    cout << "Sum through function: " << addNumbers(23,17) << '\n'; //23+17 = 40 

    return 0;
}