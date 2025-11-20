#include <stdio.h>

int main()
{
    // array = a data structure that can store many values of the same data type.

    double price[] = {5.0, 10.0, 15.0, 25.0, 20.0, 30.0, 69.0, 420.0};

    for (int i = 0; i < sizeof(price)/sizeof(price[0]); i++)
    {
        printf("$%.2lf\n", price[i]);
    }
    
    printf("\nThe size of array is %d bytes\n\n", sizeof(price));

    return 0;
}