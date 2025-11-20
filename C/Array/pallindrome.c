#include <stdio.h>

int pallindrome(int a[])
{
    //int i = 0;
    //int j = 6;

    /*while (i<=j)
    {
        if (a[i] != a[j])
        {
            return 0;
            break;
        }
        i++;
        j--;
    }*/

    for (int i = 0, j = 6; i <= j; i++, j--)
    {
        if (a[i] != a[j])
        {
            return 0;
            break;
        }
    }
}

int main()
{
    int arr[7] = {0,2,1,4,1,2,0};

    if (pallindrome(arr) == 0)
    {
        printf("Given array is not a palindrome!");
    }
    else
    {
        printf("Array is a palindrome!");
    }

    return 0;
}