#include <stdio.h>

int main()
{
    int r;
    printf("Enter the number of rows: ");
    scanf("%d", &r);

    int c;
    printf("Enter the number of columns: ");
    scanf("%d", &c);

    int arr[r][c];
    int sum = 0;

    printf("Enter the elements of matrix: \n");

    for (int i = 0; i < r; i++)
    {
        for (int j = 0; j < c; j++)
        {
            scanf("%d", &arr[i][j]);
        }
        printf("\n");
    }

    for (int i = 0; i < r; i++)
    {
        printf("| ");
        for (int j = 0; j < c; j++)
        {
            sum += arr[i][j];
            printf("%d ", arr[i][j]);
        }
        printf("|\n");
    }

    printf("The sum of all the elements in this array is: %d", sum);

    return 0;
}