#include <stdio.h>

//find the second largest element in the given array

#include <limits.h>

int main()
{
    int max = INT_MIN;
    int smax;
    int arr[10] = {1, 5, 78, 98, 34, 1409, 1409, 67, 89, 1345};

    for (int i = 0; i < 10; i++)
    {
        if (max < arr[i])
        {
            smax = max;
            max = arr[i];
        }
        else if (smax < arr[i] && max != arr[i])
        {
            smax = arr[i];
        }       
    }
    

    printf("The second maximum value is: %d", smax);
    
    return 0;
}