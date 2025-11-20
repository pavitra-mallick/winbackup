#include <stdio.h>

int fact(int a)
{
    int fact = 1;

    for (int i = 2; i <= a; i++)
    {
        fact = fact * i;
    }
    
    return fact;
}

int nCr(int n, int r)
{
    int nCr;

    nCr = fact(n) / (fact(r) * fact(n-r));
    
    return nCr;
}

int main()
{
    int n;

    printf("Enter the value of n: ");
    scanf("%d", &n);


    for (int i = 0; i <= n; i++)
    {
        for (int k = 0; k <= n - i; k++)
        {
            printf(" ");
        }
        
        for (int j = 0; j <= i; j++)
        {
            printf("%d ", nCr(i, j));
        }

        printf("\n");
    }
    
    return 0;
}