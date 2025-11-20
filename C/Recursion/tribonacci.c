#include <stdio.h>

int fibo(int a)
{
    int fib;

    if (a == 0) return (0);
    
    else if (a == 1 || a == 2 || a==3) return (1);

    fib = fibo(a-1) + fibo(a-2) + fibo(a-3);
    return fib;
}
int main()
{
    int n;

    printf("Enter the number: ");
    scanf("%d", &n);

    printf("The %dth tribonacci number is: %d", n, fibo(n));

    return 0;
}