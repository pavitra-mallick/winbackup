#include <stdio.h>

int main()
{
    int n;

    printf("Enter the number: ");
    scanf("%d", &n);

    int nsa = n-1;
    int nsp = 1;

    int a = 65;

    for (int i = 1; i <= 2*n - 1; i++)
    {
        printf("%c ", a);
        a++;
    }
    printf("\n");

    for (int i = 1; i <= n; i++)
    {
        for (int j = 65; j <= nsa + 64; j++)
        {
            printf("%c ", j);
        }
        for (int k = 1; k <= nsp; k++)
        {
            printf("  ");
        }
        for (int l = nsa + nsp + 65; l <= 2*n - 1 + 64; l++)
        {
            printf("%c ", l);
        }
        nsa--;
        nsp+=2;
        printf("\n");
    }

    return 0;
}