#include <stdio.h>

void mxadd(int *arr1, int *arr2, int *sum)
{
    
    
    for (int i = 0; i < 2; i++)
    {
        for (int j = 0; j < 2; j++)
        {
            *(sum + 2*i + j) = *(arr1 + 2*i + j) + *(arr2 + 2*i + j);
        }
    }
}

int main()
{
    int arr1[2][2] = {1, 2, 3, 4};
    int arr2[2][2] = {4, 3, 2, 1};
    int sum[2][2];

    mxadd(&arr1[0][0], &arr2[0][0], &sum[0][0]);

    int *ptr = &sum[0][0];

    for(int i = 0; i < 2; i++)
    {
        for (int j = 0; j < 2; j++)
        {
            printf("%d ", (*(ptr + 2*i + j)));
        }
        printf("\n");
    }
    return 0;
}