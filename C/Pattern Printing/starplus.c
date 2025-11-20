#include <stdio.h>

int main()
{
    int n;

    printf("Enter the number for plus(odd): ");
    scanf("%d", &n);

    if(n % 2 == 1 || n==1)
    {
        for (int i = 1; i <= n; i++)
        {
            if (i == (n/2 + 1))
            {
                for (int j = 1; j <= n; j++)
                {
                    printf("* ");    
                }
                printf("\n"); 
            }
            
            else
            {
                for (int j = 1; j <= n; j++)
                {
                    if (j == (n/2 + 1))
                    {
                        printf("* ");
                    }
                    else
                    {
                        printf("  ");
                    }
                }
                printf("\n");
            }
        }
    }

    else
    {
        printf("\nEnter an odd number!");
    }

    return 0;
}