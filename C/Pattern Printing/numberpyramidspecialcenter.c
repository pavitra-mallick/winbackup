#include <stdio.h>

int main()
{
    int n;

    printf("Enter the number: ");
    scanf("%d", &n);
    
    int nsp = 1;
    int nsn = n - 1;

    for (int j = 1; j <= n; j++)
    {
        printf("%d ", j);
    }
    for (int k = nsn; k >= 1; k--)
    {
        printf("%d ", k);
    }         
    
    printf("\n");
    
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= n - i ; j++)
        {
            printf("%d ", j);
        }

        for (int k = 1; k <= nsp; k++)
        {
            printf("  ");
        }

        for (int j = n - i; j >= 1; j--)
        {
            printf("%d ", j);
        }

        nsp+=2;
        printf("\n");
    }
    
    return 0;
}