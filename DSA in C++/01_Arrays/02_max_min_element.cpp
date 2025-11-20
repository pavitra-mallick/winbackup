#include <iostream>
#include <limits>
using namespace std;

int getMax(int arr[], int n){
    int max = INT_MIN;
    for(int i = 0; i<10; i++){
        if(arr[i]>max){
            max = arr[i];
        }
    }
    return max;
}

int getMin(int arr[], int n){
    int min = INT_MAX;
    for(int i = 0; i<10; i++){
        if(arr[i]<min){
            min = arr[i];
        }
    }
    return min;
}

int main(){
    
    int arr[10];

    cout << "Enter the elements of array: " << endl;

    for(int i = 0; i < 10; i++){
        cin >> arr[i];
    }
    
    cout << endl;

    int max = getMax(arr, 10);
    int min = getMin(arr, 10);

    cout << "Maximum element: " << max << endl;
    cout << "Minimum element: " << min << endl;
    
    return 0;
}