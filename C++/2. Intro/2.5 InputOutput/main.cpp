#include <iostream>
#include <string>

using namespace std;

int main(){

    //Printing data
    /*
    cout << "Hello C++201" << '\n';

    int age = 21;
    cout << "Age: " << age << '\n';

    cerr << "Error Message!\n";
    clog << "Log Message~\n";
    */

    //User Input
    /*
    int age1;
    string name;

    cout << "Please type your name and age : \n";

    //cin >> name;
    //cin >> age1;

    cin >> name >> age1;
    cout << "Hello " << name << " ! You are " << age1 << " years old.\n";
    */

    //Data with spaces

    string full_name;
    int age2;

    cout << "Please type your full name and age: \n";

    getline(cin, full_name);

    cin >> age2;

    cout << "Hello " << full_name << "! You are " << age2 << " years old.\n";    

    return 0;
}