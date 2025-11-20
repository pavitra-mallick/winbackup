#include <iostream>
using namespace std;

bool linearSearch(int arr[], int size, int key){
    for(int i = 0; i < size; i++) if(arr[i]==key) return 1;
    
    return 0;
}

int main(){

    int arr[10] = {45, -292, 34, 29, -61, -34, 2, 10, 19, -69};

    int key;
    cout << "Enter the element to search for: ";
    cin >> key;

    if (linearSearch(arr, 10, key)){
        cout << "\nElement is present!\n";
    }
    else{
        cout << "\nElement not found!\n";
    }

    return 0;
}