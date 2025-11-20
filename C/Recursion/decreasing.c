#include <stdio.h>

void decreasing(int n)
{
    if (n == 0)
    {
        return;
    }
    else
    {
        printf("%3d\n", n);
    }
    decreasing(n - 1);
}

int main()
{
    int n;

    printf("Enter the number: ");
    scanf("%d", &n);

    decreasing(n);

    return 0;
}