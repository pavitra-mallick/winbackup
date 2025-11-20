#include <stdio.h>

int main()
{
    int l;
    printf("Enter the length: ");
    scanf("%d", &l);
    
    int b;
    printf("Enter the breadth: ");
    scanf("%d", &b);
    
    for (int i = 1; i <= l; i++)
    {
        if (i == 1 || i == l)
        {
            for (int j = 1; j <= b; j++)
            {
                printf("* ");
            }
            printf("\n");
        }
        
        else
        {
            for (int j = 1; j <= b; j++)
            {
                if (j ==1 || j == b)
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
    
    return 0;
}