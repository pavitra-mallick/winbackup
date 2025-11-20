#include <stdio.h>

int main()
{
    int a, b;
    printf("Enter a: ");
    scanf("%d", &a);
    printf("Enter b: ");
    scanf("%d", &b);

    int temp = a;
    a = b;
    b = temp;

    /*
    a = a + b;
    b = a - b;
    a = a - b;
    */

    printf("The value of a after swap is: %d", a);
    printf("\nThe value of b after swap is: %d", b);
    
    return 0;
}