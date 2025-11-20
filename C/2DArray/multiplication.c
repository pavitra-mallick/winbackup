#include <stdio.h>

int main()
{
    int m, n;
    int p, q;

    printf("Enter the number of rows in 1st matrix: ");
    scanf("%d", &m);

    printf("Enter the number of columns in 1st matrix: ");
    scanf("%d", &n);

    int arr1[m][n];

    printf("Enter elements of 1st matrix: ");
    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < n; j++)
        {
            scanf("%d", &arr1[i][j]);
        }
    }
    
    printf("Enter the number of rows in 2nd matrix: ");
    scanf("%d", &p);
    
    printf("Enter the number of columns in 2nd matrix: ");
    scanf("%d", &q);

    int arr2[p][q];

    printf("Enter elements of 2nd matrix: ");
    for (int i = 0; i < p; i++)
    {
        for (int j = 0; j < q; j++)
        {
            scanf("%d", &arr2[i][j]);
        }
    }

    int arrm[m][q];

    if (p != n)
    {
        printf("Invalid!");
    }

    else
    {
        for (int i = 0; i < m; i++)
        {
            for (int j = 0; j < q; j++)
            {
                arrm[i][j] = 0;
                for (int k = 0; k < n; k++)
                {
                    arrm[i][j] += arr1[i][k] * arr2[k][j];
                }
            }
        }
        
        printf("The resultant matrix: ");
        for (int i = 0; i < m; i++)
        {
            for (int j = 0; j < q; j++)
            {
                printf("%2d ", arrm[i][j]);
            }
            printf("\n");
        }
    }
    
    
    
    
    
    return 0;
}