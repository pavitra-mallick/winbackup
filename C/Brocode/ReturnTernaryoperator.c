#include <stdio.h>

/*double square(double x)
{
    return x * x;
}    

int main()
{
    double x = square(3.14);
    printf("%.2lf", x);

    return 0;
}
*/

int findMax(int y, int x)
{
    return (x > y) ? x : y;
}

int main()
{
    // ternary operator = shortcut to if/else when assigning/returning a value 
    // (condition) ? value if true : value if false

    int max = findMax(3, 4);

    printf("%d", max);

    return 0;
}