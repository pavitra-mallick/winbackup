#include <stdio.h>

//write a program to reverse the array without using any extra array

void reverse(int a[])
{
    int i = 0;
    int j = 6;
    while(i<=j)
    {
        // arr[i] and arr[j] swap
        int temp = a[i];
        a[i] = a[j];
        a[j] = temp;
        i++;
        j--;
    }
    return;
}

int main()
{
    int arr[7] = {1,2,3,4,5,6,7};

    reverse(arr);

    for (int i = 0; i < 7; i++)
    {
        printf("%d ", arr[i]);
    }
    
    return 0;
}