#include <stdio.h>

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
    
    printf("\nThe matrix after rotation: \n");

    for (int i = 0; i < n; i++)
    {
        for (int j = i; j < n; j++)
        {
            int temp = arr[i][j];
            arr[i][j] = arr[j][i];
            arr[j][i] = temp;
        }
    }

    for (int i = 0; i < n; i++)
    {
        for (int j = 0, k = n - 1; j < k; j++, k--)
        {
            int temp = arr[i][j];
            arr[i][j] = arr[i][k];
            arr[i][k] = temp;
        }
        
        printf("| ");
        for (int j = 0; j < n; j++)
        {
            printf("%2d ", arr[i][j]);
        }
        printf("|\n");
    }
    
    return 0;
}