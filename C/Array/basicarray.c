#include <stdio.h>

int main()
{
    int a[5] = {2, 4, 6, 8, 1}; // array of size 5
    a[4] = 100; // {2, 4, 6, 8, 100}
    a[1] = 1; //{2, 1, 6, 8, 100}

    float b[3] = {0.3, 9.9, 3.2};

    char c[4] = {'a', 'n', 'Y', '%'};

    printf("%d\n", a[1]);
    printf("%d", a[4]);

    return 0;
}