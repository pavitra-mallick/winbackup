#include <stdio.h>

void reverse(int a)
{
    if (a < 10)
    {
        printf("%d", a);
        return;
    }
    else
    {
        printf("%d", a % 10);
        reverse(a/10);
        return;
    }
}

int pallindrome(int a, int rem)
{
    rem=rem*10 + a/10;
    pallindrome(a/10,rem);
    return a==rem;
}

int main()
{
    int n;

    printf("Enter the number: ");
    scanf("%d", &n);

    printf("The number after being reverse is: ");
    reverse(n);

    // printf("%d",pallindrome(996787699,0));
    return 0;
}