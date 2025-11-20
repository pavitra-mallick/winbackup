#include <stdio.h>
#include <math.h>

int main()
{
    unsigned long long bin = 0, dec;
    int digit, i = 1;

    printf("Enter the decimal number: ");
    scanf("%llu", &dec);

    while(dec > 0)
    {
        digit = dec % 2;
        bin = bin + digit * i;
        dec /= 2;
        i *= 10;
    }

    printf("The binary equivalent is: %llu", bin);

    return 0;
}