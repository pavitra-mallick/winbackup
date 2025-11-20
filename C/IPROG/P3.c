#include <stdio.h>

int main()
{
    float richter;

    printf("Enter the impact of earthquake in Richter scale: ");
    scanf("%f", &richter);

    if (richter < 5.0)
    {
        printf("\nThe earthquake caused little or no damage!");
    }
    else if (richter >= 5.0 && richter < 5.5)
    {
        printf("\nThe earthquake caused some damage!");
    }
    else if (richter >= 5.5 && richter < 6.5)
    {
        printf("\nThe earthquake caused seirous damage: walls may crack or fall!");
    }
    else if (richter >= 6.5 && richter < 7.5)
    {
        printf("\nThe earthquake caused disaster: houses and buildings may collapse!");
    }
    else if (richter >= 7.5)
    {
        printf("\nThe earthquake caused catastrophe: most buildings destroyed!");
    }


    return 0;
}