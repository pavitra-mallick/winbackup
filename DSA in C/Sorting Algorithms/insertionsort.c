#include <stdio.h>

void insertion_sort(int arr[], int n)
{
    for (int i = 1; i <= n; i++)
    {
        int key = arr[i];
        int j = i-1;

        while (j >= 0 && arr[j] > key)
        {
            arr[j+1] = arr[j];
            j = j - 1;
        }
        
        arr[j+1] = key;
    }
}

int main()
{
    int arr[10] = {4,1,3,6,7,8,2,5,10,9};

    printf("original array: \n");
    for (int i = 0; i < 10; i++)
    {
        printf("%d ", arr[i]);
    }
    
    insertion_sort(arr,10);

    printf("\nsorted array: \n");
    for (int i = 0; i < 10; i++)
    {
        printf("%d ", arr[i]);
    }
    
    return 0;
}