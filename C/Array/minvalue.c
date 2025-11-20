#include <stdio.h>
#include <limits.h>

int main()
{
    int min = INT_MAX;
    int arr[10] = {5, 78, 98, 34, 239, 49, 67, 89, 1345, 2};

    for (int i = 0; i < 10; i++)
    {
        if (min > arr[i])
        {
            min = arr[i];
        }    
    }

    printf("The minimum value is: %d", min);
    
    return 0;
}