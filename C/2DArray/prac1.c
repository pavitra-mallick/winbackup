#include <stdio.h>

int main()
{
    int marks[4][2];

    for (int i = 0; i < 4; i++)
    {
        printf("Enter the roll number: ");
        scanf("%d", &marks[i][0]);
        
        printf("Enter the marks: ");
        scanf("%d", &marks[i][1]);
    }

    printf("\n|   ROLL NO.|   MARKS|\n");
    printf("|___________|________|\n");
    
    for (int i = 0; i < 4; i++)
    {
        printf("| %8d  |   %5d|\n", marks[i][0], marks[i][1]);
        
    }
    

    return 0;
}