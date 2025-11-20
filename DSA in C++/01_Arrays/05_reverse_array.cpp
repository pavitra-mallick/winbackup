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

void reverse(int arr[], int n){
    int start = 0;
    int end = n-1;
    while(start<=end){
        swap(arr[start], arr[end]);
        start++;
        end--;
    }
}

int main(){

    int arr[10];
    
    cout << "Enter an array of 10 elements: ";
    inArray(arr, 10);

    cout << "Initial array: ";
    printArray(arr, 10);

    reverse(arr, 10);

    cout << "Reverse array: ";
    printArray(arr, 10);    

    return 0;
}