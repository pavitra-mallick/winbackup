#include <stdio.h>

void prime(int a, int divisor)
{
    if(a == 1) return;
    while (a % divisor == 0)
    {
        printf("%d, ", divisor);
        a = a / divisor;
    }
    prime(a, divisor + 1);
}

int main()
{
    int n;

    printf("Enter the number: ");
    scanf("%d", &n);

    printf("The prime factors of the number are: ");
    prime(n, 2);
    
    return 0;
}