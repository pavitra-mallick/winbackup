#include <stdio.h>

//passing an array to a function

void fun(int a[])
{
    int temp;
    temp = a[0];
    a[0] = a[1];
    a[1] = temp;
}

int main()
{
    int arr[5] = {1, 2, 3, 4, 5};
    printf("%d %d\n", arr[0], arr[1]);
    fun(arr); //arrays work on call by reference
    printf("%d %d", arr[0], arr[1]);

    return 0;
}