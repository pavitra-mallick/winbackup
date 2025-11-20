#include <stdio.h>

int fibo(int a)
{
    int fib;
    if (a == 1 || a == 2) return (1);
    
    fib = fibo(a-1) + fibo(a-2);
    return fib;
}
int main()
{
    int n;

    printf("Enter the number: ");
    scanf("%d", &n);

    printf("The %dth fibonacci number is: %d", n, fibo(n));

    return 0;
}