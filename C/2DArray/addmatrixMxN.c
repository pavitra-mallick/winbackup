#include <stdio.h>

int main()
{
    int r;
    printf("Enter the number of rows: ");
    scanf("%d", &r);

    int c;
    printf("Enter the number of columns: ");
    scanf("%d", &c);

    int arr1[r][c];
    int arr2[r][c];
    int sumarr[r][c];

    printf("Enter the elements of matrix 1: \n");

    for (int i = 0; i < r; i++)
    {
        for (int j = 0; j < c; j++)
        {
            scanf("%d", &arr1[i][j]);
        }
        printf("\n");
    }

    printf("Enter the elements of matrix 2: \n");

    for (int i = 0; i < r; i++)
    {
        for (int j = 0; j < c; j++)
        {
            scanf("%d", &arr2[i][j]);
        }
        printf("\n");
    }

    for (int i = 0; i < r; i++)
    {
        printf("| ");
        for (int j = 0; j < c; j++)
        {
            sumarr[i][j] = arr1[i][j] + arr2[i][j];
            printf("%d ", sumarr[i][j]);
        }
        printf("|\n");
    }
    
    return 0;
}