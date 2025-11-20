#include <iostream>
using namespace std;

void printArray(int arr[], int size){
    for(int i = 0; i < size; i++){
        cout << arr[i] << endl;
    }
}

int main(){
    //initializing an array
    int arr[10] = {3, 6, 45, -23, 37, 90, 9, 10, -1, 2};

    //printing an array
    for(int i = 0; i < 10; i++){
        cout << arr[i] << " ";
    }

    cout << endl;

    //taking array as user input
    int brr[10];

    for(int i = 0; i < 10; i++){
        cout << "Enter element " << i << ":";
        cin >> brr[i];
    }
    cout << "Array brr: \n";
    printArray(brr, 10);

    //initialize array with same element
    int crr[100];
    for(int i = 0; i < 100; i++){
        crr[i] = 69;
    }
    cout << "Array crr: \n";
    printArray(crr, 100);

    return 0;
}