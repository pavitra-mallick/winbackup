#include <stdio.h>

int main()
{
    // arithmetic operators

    // + (addition)
    // - (subtraction)
    // * (multiplication)
    // / (division)
    // % (modulus)
    // ++ increment
    // -- decrement

    int x = 5;
    int y = 2;

    int z = x + y;
    printf("%d\n", z);

    int w = x - y;
    printf("%d\n", w);

    int v = x * y;
    printf("%d\n", v);

    int u = x / y;
    printf("%d\n", u);

    float t = (float)x / y;
    printf("%.2f\n", t);

    int s = x % y;
    printf("%d\n", s);

    x++;
    y--;

    printf("%d\n%d\n", x, y);

    return 0;
}