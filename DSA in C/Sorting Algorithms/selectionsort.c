#include <stdio.h>
#include <limits.h>

void selection_sort(int arr[], int n)
{
    for (int i = 0; i < n-1; i++)
    {
        int min = INT_MAX;
        int minidx;
        for (int j = i; j <= n-1; j++)
        {
            if (min > arr[j])
            {
                min = arr[j];
                minidx = j;
            }
        }

        if (minidx != i)
        {
            int temp = arr[minidx];
            arr[minidx] = arr[i];
            arr[i] = temp;
        }
    }
}

int main()
{
    int arr[10] = {5,2,8,8,9,10,3,6,3,4};

    printf("original array: \n");
    for (int i = 0; i < 10; i++)
    {
        printf("%d ", arr[i]);
    }
    
    selection_sort(arr,10);

    printf("\nsorted array: \n");
    for (int i = 0; i < 10; i++)
    {
        printf("%d ", arr[i]);
    }
    
    
    return 0;
}