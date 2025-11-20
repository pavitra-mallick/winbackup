#include <stdio.h>

int main()
{
    int n;

    printf("Enter the number: ");
    scanf("%d", &n);

    for (int i = 1; i <= n; i++)
    {
        if (i % 2 == 1)
        {
            for (int j = 1; j <= i; j++)
            {
                printf("%d ", j);
            }
            printf("\n");
        }
        
        else
        {
            int a = 65;                     //ASCII value of A
            for (int j = 1; j <= i; j++)
            {
                printf("%c ", a);
                a++;
            }
        printf("\n");
        }
    }
    
    return 0;
}