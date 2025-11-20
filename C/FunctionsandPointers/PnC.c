#include <stdio.h>

int fact(int a);
int nCr(int n, int r);
int nPr(int n, int r);

int main()
{
    int n, r;

    printf("Enter n: ");
    scanf("%d", &n);

    printf("Enter r: ");
    scanf("%d", &r);

    printf("The Factorial of %d and %d is: %d and %d respectively\n", n, r, fact(n), fact(r));
    printf("The Combination is: %d\n", nCr(n, r));
    printf("The Permutation is: %d", nPr(n, r));
    return 0;
}

int fact(int a)
{
    int fact = 1;
    for (int i = 2; i <= a; i++)
    {
        fact = fact * i;
    }
    return fact;
}
int nCr(int n, int r)
{
    int nCr = fact(n) / (fact(r) * fact(n-r));
    return nCr;
}
int nPr(int n, int r)
{
    int nPr = fact(n) / fact(n - r);
    return nPr;
}