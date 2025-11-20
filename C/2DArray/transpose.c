#include <stdio.h>

//transpose using another array

int main()
{
    int r, c;
    
    printf("Enter the number of rows: ");
    scanf("%d", &r);

    printf("Enter the number of columns: ");
    scanf("%d", &c);

    int arr[r][c]; 

    printf("\nEnter the elements of the array row wise: \n");
    

    for (int i = 0; i < r; i++)
    {
        for (int j = 0; j < c; j++)
        {
            scanf("%d", &arr[i][j]);
        }
    }

    printf("\n");
    
    int brr[c][r];

    for (int i = 0; i < c; i++)
    {
        for (int j = 0; j < r; j++)
        {
            brr[i][j] = arr[j][i];
            printf("%3d ", brr[i][j]);
        }
        printf("\n");
    }


    /*for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 2; j++)
        {
            printf("%d ", arr[j][i]);
        }
        printf("\n");
    }
    */




    return 0;
}