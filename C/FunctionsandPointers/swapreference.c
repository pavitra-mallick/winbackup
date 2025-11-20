#include <stdio.h>

//PASS BY REFERENCE

void swap(int* a, int* b)
{
    int temp = *a;
    *a = *b;
    *b = temp;
    return;
}

int main()
{
    int a, b;

    printf("Enter a: ");
    scanf("%d", &a);
    printf("Enter b: ");
    scanf("%d", &b);

    swap(&a, &b);

    printf("The value of a after swap is: %d", a);
    printf("\nThe value of b after swap is: %d", b);

    return 0;
}