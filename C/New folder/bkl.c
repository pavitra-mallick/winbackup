#include <stdio.h>

void matrixmulti(int *arr1, int *arr2, int *arrm, int m, int n, int p, int q)
{
    

    if (p != n)
    {
        printf("Invalid!");
        return;
    }

    else
    {
        for (int i = 0; i < m; i++)
        {
            for (int j = 0; j < q; j++)
            {
                *(arrm + q*i + j) = 0;
                for (int k = 0; k < n; k++)
                {
                    (*(arrm + q*i + j)) += (*(arr1 + n*i + k)) * (*(arr2 + q*k + j));
                }
            }
        }
    }
}

int main()
{
    int m, n;
    int p, q;

    printf("Enter the number of rows in 1st matrix: ");
    scanf("%d", &m);

    printf("Enter the number of columns in 1st matrix: ");
    scanf("%d", &n);

    int arr1[10][10];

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

    int arr2[10][10];

    printf("Enter elements of 2nd matrix: ");
    for (int i = 0; i < p; i++)
    {
        for (int j = 0; j < q; j++)
        {
            scanf("%d", &arr2[i][j]);
        }
    }

    int arrm[10][10];

    matrixmulti(&arr1[0][0], &arr2[0][0], &arrm[0][0], m, n, p, q);

    printf("The resultant matrix: \n");
        
    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < q; j++)
        {
            printf("%d ", arrm[i][j]);
        }
        printf("\n");
    }

    return 0;
}