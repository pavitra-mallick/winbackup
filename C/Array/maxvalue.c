#include <stdio.h>
#include <limits.h>

int main()
{
    int max = INT_MIN;
    int arr[10] = {1, 5, 78, 98, 34, 239, 49, 67, 89, 1345};

    for (int i = 0; i < 10; i++)
    {
        if (max < arr[i])
        {
            max = arr[i];
        }    
    }

    printf("The maximum value is: %d", max);
    
    return 0;
}