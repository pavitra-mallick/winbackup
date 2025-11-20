#include <iostream>
using namespace std;

int sumArray(int arr[], int n){
    int sum = 0;
    for(int i = 0; i < n; i++){
        sum += arr[i];
    }
    return sum;
}

void inArray(int arr[], int n){
    for(int i = 0; i < n; i++){
        cin >> arr[i];
    }
}

void printArray(int arr[], int size){
    for(int i = 0; i < size; i++){
        cout << arr[i] << endl;
    }
}

int main(){

    int arr[10];

    cout << "Enter Array: \n";
    inArray(arr, 10);

    cout << "Entered Array: \n";
    printArray(arr, 10);

    int sum = sumArray(arr, 10);
    cout << "\nThe sum of all the elements is: " << sum;

    return 0;
}