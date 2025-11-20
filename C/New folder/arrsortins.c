#include <stdio.h>

void insert(int *arr, int *size, int n)
{
    int *ptr = arr + (*size) - 1;
    
    while (ptr >= arr && *ptr > n)
    {
        *(ptr+1) = *ptr;
        ptr--;    
    }
    *(ptr+1) = n;
    (*size)++;
}

int main()
{
    int n, arr[10], temp, size = 10;

    for (int i = 0; i < 10; i++)
    {
        scanf("%d", &arr[i]);
    }
    
    for (int i = 0; i < 9; i++)
    {
        for (int j = i+1; j < 10; j++)
        {
            if (arr[i]>arr[j])
            {
                temp = arr[i];
                arr[i] = arr[j];
                arr[j] = temp;
            }
        }
    }

    printf("Sorted array: \n");
    for (int i = 0; i < size; i++)
    {
        printf("%d ", arr[i]);
    }

    printf("\nEnter the new value: ");
    scanf("%d", &n);

    insert(arr, &size, n);
    
    printf("After insert: \n");
    for (int i = 0; i < size; i++)
    {
        printf("%d ", arr[i]);
    }
    
    

    return 0;
}