#include <stdio.h>

int fib(int a);

int main()
{
    int n;

    printf("Enter n: ");
    scanf("%d", &n);

    fib(n);

    return 0;
}

int fib(int a)
{
    int fib;

    int first = 0, second = 1, sum; 

    for (int i = 0; i <= a; i++)
    {
        if (i <= 1)
        {
            sum = i;
        }
        else
        {
            sum = first + second;
            first = second;
            second = sum;
        }
        printf("%d, ", sum);
    }
    
    return fib;
}