#include <stdio.h>

int main()
{
    //augmented assignment ooperators = used to replace a statement where an operator
    //                                  takes a variable as one of its arguements
    //                                  and then assignes the result back to the same variable
    //                                  x = x + 1
    //                                  x+=1

    int x = 10;
    x+=2;

    int y = 40;
    y-=3;

    int z = 23;
    z*=4;

    int w = 45;
    w/=9;

    int v = 43;
    v%=7;

    printf("%d\n", x);
    printf("%d\n", y);
    printf("%d\n", z);
    printf("%d\n", w);
    printf("%d\n", v);

    return 0;
}