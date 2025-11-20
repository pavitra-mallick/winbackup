#include <iostream>
using namespace std;

void inArray(int arr[], int n){
    for(int i = 0; i < n; i++){
        cin >> arr[i];
    }
}

void printArray(int arr[], int size){
    for(int i = 0; i < size; i++){
        cout << arr[i] << " ";
    }
    cout << endl;
}

void swapAlternate(int arr[], int size){
    for(int i = 0; i < size; i+=2){
        if(i+1 < size){
            swap(arr[i], arr[i+1]);
        }
        else break;
    }
}

int main(){

    int arr[10];
    int num = 10;

    cout << "Enter an array with 10 elements: ";
    inArray(arr, 10);

    cout << "Entered array: ";
    printArray(arr, 10);

    swapAlternate(arr, 10);

    cout << "Swapped array: ";
    printArray(arr, 10);

    return 0;
}