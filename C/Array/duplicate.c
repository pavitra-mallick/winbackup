#include <stdio.h>
#include <stdbool.h>

//finding duplicates in an array

int main()
{
    int arr[10] = {1, 3, 4, 5, 11, 6, 8, 9, 10, 11};

    for (int i = 0; i < 10; i++)
    {
        for (int j = i+1; j < 10; j++)
        {
            if (arr[i] == arr[j])
            {
                printf("Element %d is present at index %d and %d", arr[i], i, j);
                break;
            }
        }
    }

    return 0;
}