#include <stdio.h>

int main()
{
    //2D Array = an array, where each element is an entire array
    //           useful is you need a matrix, grid, or table of data

    int numbers[3][3] = {
                         {1, 2, 3},
                         {4, 5, 6},
                         {7, 8, 9}
                        };

    int rows = sizeof(numbers)/sizeof(numbers[0]);
    int columns = sizeof(numbers[0])/sizeof(numbers[0][0]);
    
    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < columns; j++)
        {
            printf("%d ", numbers[i][j]);
        }
        printf("\n");
    }
    
    return 0;
}