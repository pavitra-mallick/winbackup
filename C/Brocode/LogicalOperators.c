#include <stdio.h>
#include <stdbool.h>

int main()
{
    // logical operators = && (AND) checks if two conditions are true

    /*
    float temp = 10;
    bool sunny = false;

    if (temp >= 0 && temp <= 30 && sunny == true){
        printf("The weather is good!");
    }
    else{
        printf("The weather is bad!");
    }
    */

    // logical operators = || (OR) checks if at least one condition is true

    /*
    float temp = 25;
    
    if (temp <= 0 || temp >= 30){
        printf("The weather is bad!");
    }
    else{
        printf("The weather is good!");
    }
    */

    // logical operators = ! (NOT) reverses the state of a condition

    bool sunny = true;

    if (!sunny){
        printf("\nIt's cloudy outside!");
    }
    else{
        printf("\nIt's sunny outside");
    }
    
    return 0;
}