#include <stdio.h>

int gcd(int* x, int* y);

int main()
{
    int a, b;

    printf("Enter the first number: ");
    scanf("%d", &a);

    printf("Enter the second number: ");
    scanf("%d", &b);

    gcd(&a, &b);

    printf("GCD of %d and %d is = %d", a, b, gcd(&a, &b));

    return 0;
}

int gcd(int* x, int* y)
{
    int gcd;

    for (int i = (*x<*y?*x:*y); i >=1 ; i--)
    {
        if (*x%i == 0 && *y%i == 0)
        {
            gcd = i;
            break;
        }     
    }

    return gcd;
}