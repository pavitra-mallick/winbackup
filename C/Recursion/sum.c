#include <stdio.h>

int sum(int a)
{
    int summ;

    if (a == 0) return (0);
    summ = a + sum(a-1);
    return summ;
}

int main()
{
    int n;

    printf("Enter the number: ");
    scanf("%d", &n);

    printf("The summation of %d is: %d", n, sum(n));

    return 0;
}