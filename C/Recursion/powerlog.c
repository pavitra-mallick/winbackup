#include <stdio.h>

int powlog(int a, int b)
{
    if(b == 1) return a;
    int x = powlog(a, b/2);
    int res;

    if (b % 2 == 0)
    {
        res = x * x;
    }

    else if (b % 2 == 1)
    {
        res = x * x * a;
    }

    return res;
}


int main()
{
    int a, b;

    printf("Enter the number: ");
    scanf("%d", &a);

    printf("Enter the power: ");
    scanf("%d", &b);

    printf("The result is: %d", powlog(a, b));

    return 0;
}