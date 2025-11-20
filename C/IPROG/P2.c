#include <stdio.h>
#include <ctype.h>

int main()
{
    char color;
    
    printf("Enter the color code: ");
    scanf("%c", &color);

    color = toupper(color);

    if (color == 'Y')
    {
        printf("\nThe color is yellow.\nThe gas is hydrogen!");
    }
    else if (color == 'O')
    {
        printf("\nThe color is orange.\nThe gas is ammonia!");
    }
    else if (color == 'B')
    {
        printf("\nThe color is brown.\nThe gas is carbon monoxide!");
    }
    else if (color == 'G')
    {
        printf("The color is green.\nThe gas is oxygen!");
    }
    else{
        printf("Contents Unknown");
    }

    return 0;
}