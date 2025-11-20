#include <stdio.h>

int main()
{
    int a = 5;
    int b = 5;
    int*x = &a; //int* stores address off int
    *x = 7; //a is changed
    int**y = &x; //int** stores address of int*

    printf("%p\n", &a);
    printf("%p\n", x);
    printf("%p\n", &x);
    printf("%p\n", y);
    printf("%d\n", *x);
    printf("%d\n", a);

    return 0;
}