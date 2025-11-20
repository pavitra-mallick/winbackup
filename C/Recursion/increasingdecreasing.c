#include <stdio.h>

void incdec(int a)
{
    if(a == 0) return;
    printf("%d\n", a);
    incdec(a-1);
    printf("%d\n", a);
    return;
}

int main()
{
    int n;

    printf("Enter the number: ");
    scanf("%d", &n);

    incdec(n);

    return 0;
}