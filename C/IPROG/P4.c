#include <stdio.h>

int main()
{
    float x, y;

    printf("Enter the x co-ordinate: ");
    scanf("%f", &x);

    printf("Enter the y co-ordinate: ");
    scanf("%f", &y);

    if (x > 0 && y > 0)
    {
        printf("\n(%.1f,%.1f) is in quadrant I", x, y);
    }
    else if (x > 0 && y < 0)
    {
        printf("\n(%.1f,%.1f) is in quadrant IV", x, y);
    }
    else if (x < 0 && y > 0)
    {
        printf("\n(%.1f,%.1f) is in quadrant II", x, y);
    }
    else if (x < 0 && y < 0)
    {
        printf("\n(%.1f,%.1f) is in quadrant III", x, y);
    }     
    else if (x = 0, y != 0)
    {
        printf("\n(%.1f,%.1f) is on y axis", x, y);
    }
    else if (y = 0, x != 0)
    {
        printf("\n(%.1f,%.1f) is on x axis", x, y);
    }
    else
    {
         printf("\n(%.1f,%.1f) is origin", x, y);
    }
    
    return 0;
}