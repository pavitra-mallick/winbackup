#include <stdio.h>

int main()
{
    int n;

    printf("Enter the number: ");
    scanf("%d", &n);

    for (int i = 1; i <= n; i++)
    {
        int alph = 65;
        int a = i - 1 + 64;
        for (int j = 1; j <= n-i; j++)
        {
            printf("  ");
        }
        for (int k = 1; k <= i; k++)
        {
            printf("%c ", alph);
            alph++;
        }
        for (int l = 1; l <= i-1; l++)
        {    
            printf("%c ", a);
            a--;
        }
        printf("\n");
    }
    
    return 0;
}