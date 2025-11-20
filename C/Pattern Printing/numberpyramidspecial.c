#include <stdio.h>

int main()
{
    int n;

    printf("Enter the number: ");
    scanf("%d", &n);

    int nsp = 1;
    int nsn = n-1;

    for (int i = 1; i <= 2*n -1; i++)
    {
        printf("%2d ", i);
    }
    printf("\n");

    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= nsn; j++)
        {
            printf("%2d ", j);
        }
        for (int k = 1; k <= nsp; k++)
        {
            printf("   ");
        }
        for (int l = nsn + nsp + 1; l <= 2*n - 1; l++)
        {
            printf("%2d ", l);
        }
        nsn--;
        nsp+=2;
        printf("\n");
    }

    /*
        ALTERNATIVE
        for (int i = 1; i <= n; i++)
        {
            int a = 1;
            for (int j = 1; j <= nsn; j++)
            {
                printf("%d ", a);
                a++;
            }
            for (int k = 1; k <= nsp; k++)
            {
                printf("  ");
                a++;
            }
            for (int l = 1; l <= nsn; l++)
            {
                printf("%d ", a);
                a++;
            }
            nsn--;
            nsp+=2;
            printf("\n");
        }
    */
    

    return 0;
}