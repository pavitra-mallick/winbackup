#include <stdio.h>

int main()
{
    float weight, height, bmi;

    printf("**********BMI CALCULATOR**********");
    
    printf("\n\nEnter your weight (in lb): ");
    scanf("%f", &weight);

    printf("Enter your height (in in): ");
    scanf("%f", &height);

    bmi = 703 * weight / (height * height);

    printf("\nYour BMI is: %.2f", bmi);

    if (bmi < 18.5 && bmi > 0){
        printf("\nYou are UNDERWEIGHT!");
    }
    else if (bmi >= 18.5 && bmi <= 24.9){
        printf("\nYour BMI is NORMAL!");
    }
    else if (bmi >= 25 && bmi <= 29.9){
        printf("\nYou are OVERWEIGHT!");
    }
    else if (bmi >= 30){
        printf("\nYou are OBESE!");
    }
    
    return 0;
}
