#include <stdio.h>

int gcd(int a, int b)
{
    if(b == 0) return a;
    return gcd(b, a % b);
}
int lcm(int a, int b)
{
    int lcmn = (a * b) / gcd(a, b);
    return lcmn;
}

int main()
{
    int a;

    printf("Enter first number: ");
    scanf("%d", &a);

    int b;

    printf("Enter second number: ");
    scanf("%d", &b);

    printf("The LCM and HCF of %d and %d are: %d and %d respectively.", a, b, lcm(a, b), gcd(a, b));

    return 0;
}