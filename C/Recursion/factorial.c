#include <stdio.h>

int factorial(int a)
{
    int fact;
    if (a == 1)
    {
        return (1); //base case 
    }
    else
    {
        fact = a * factorial(a-1);
    }
    return fact;
}

int main()
{
    int n;

    printf("Enter the number: ");
    scanf("%d", &n);

    printf("The factorial of %d is: %d", n, factorial(n));

    return 0;
}