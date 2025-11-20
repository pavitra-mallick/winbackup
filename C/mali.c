#include <stdio.h>
#include <limits.h>

int main(){
    
    //maximum element in an array

    int arr[10] = {34, 56, 23, 12, 83, 10, 22, 35, 27, 23};
    //              0   1   2   3   4   5   6   7   8   9
    int min = INT_MAX;
    int minidx;

    for (int i = 0; i < 10; i++)
    {
        if (min > arr[i])
        {
            min = arr[i];
            minidx = i;
        }
    }

    printf("The minimum element is %d at index %d.", min, minidx);
    
    
    return 0;
}