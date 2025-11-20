#include <stdio.h>

int main()
{
    int n;

    printf("Enter the number: ");
    scanf("%d", &n);

    for (int i = 1; i <= n; i++)            //height of triangle
    {
        for (int j = 1; j <= i; j++)        //width of triangle
        {
            printf("* ");
        }
        printf("\n");
    }
    
    return 0;
}