#include <stdio.h>

void increasing(int n, int a)
{
    if (n > a)
    {
        return;
    }
    else
    {
        printf("%d\n", n);
    }
    increasing(n+1, a);
}

int main()
{
    int n;

    printf("Enter the number: ");
    scanf("%d", &n);

    increasing(1, n);
    
    return 0;
} 