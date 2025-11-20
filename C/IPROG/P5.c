#include <stdio.h>

int main()
{
    int pno, odo;
    float emit;

    printf("\n(1) Carbon monoxide");
    printf("\n(2) Hydrocarbons");
    printf("\n(3) Nitrogen Oxides");
    printf("\n(4) Non-methane hydrocarbons");

    printf("\n\nEnter pollutant number >> ");
    scanf("%d", &pno);

    printf("Enter number of grams emitted per mile >> ");
    scanf("%f", &emit);

    printf("Enter odometer reading >> ");
    scanf("%d", &odo);

    if (odo < 50000)
    {
        if (pno == 1)
        {
            if (emit < 3.4)
            {
                printf("\nEmissions are within emission limits!");
            }
            else
            {
                printf("\nEmissions exceed permitted level of 3.4 grams/mile");
            }  
        }
        else if (pno == 2)
        {
            if (emit < 0.31)
            {
                printf("\nEmissions are within emission limits!");
            }
            else
            {
                printf("\nEmissions exceed permitted level of 0.31 grams/mile");
            }
        }
        else if (pno == 3)
        {
            if (emit < 0.4)
            {
                printf("\nEmissions are within emission limits!");
            }
            else
            {
                printf("\nEmissions exceed permitted level of 0.4 grams/mile");
            }
        }
        else if (pno == 4)
        {
            if (emit < 0.25)
            {
                printf("\nEmissions are within emission limits!");
            }
            else
            {
                printf("\nEmissions exceed permitted level of 0.25 grams/mile");
            }
        }    
    }
    else
    {
        if (pno == 1)
        {
            if (emit < 4.3)
            {
                printf("\nEmissions are within emission limits!");
            }
            else
            {
                printf("\nEmissions exceed permitted level of 4.2 grams/mile");
            }  
        }
        else if (pno == 2)
        {
            if (emit < 0.39)
            {
                printf("\nEmissions are within emission limits!");
            }
            else
            {
                printf("\nEmissions exceed permitted level of 0.39 grams/mile");
            }
        }
        else if (pno == 3)
        {
            if (emit < 0.5)
            {
                printf("\nEmissions are within emission limits!");
            }
            else
            {
                printf("\nEmissions exceed permitted level of 0.5 grams/mile");
            }
        }
        else if (pno == 4)
        {
            if (emit < 0.31)
            {
                printf("\nEmissions are within emission limits!");
            }
            else
            {
                printf("\nEmissions exceed permitted level of 0.31 grams/mile");
            }
        }    
    }

    return 0;
}