#include <stdio.h>

//transpose within the same array

int main()
{
    int n;
    printf("Enter the size of matrix: ");
    scanf("%d", &n);

    int arr[n][n];

    printf("\nEnter the elements of the matrix: \n");

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            scanf("%d", &arr[i][j]);
        }
    }
    
    printf("\n");

    for (int i = 0; i < n; i++)
    {
        for (int j = i; j < n; j++)
        {
            int temp = arr[i][j];
            arr[i][j] = arr[j][i];
            arr[j][i] = temp;
        }

        for (int k = 0; k < n; k++)
        {
            printf("%2d ", arr[i][k]);
        }
        
        printf("\n");
    }
    

    return 0;
}