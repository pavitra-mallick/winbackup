#include <stdio.h>

#define NSTU 5

int main()
{
    int arr[NSTU];

    for (int i = 0; i < NSTU; i++)
    {
        printf("Enter the marks of student %d: ", i+1);
        scanf("%d", &arr[i]);
    }

    printf("Roll of students who scored less than 35: \n");
    
    for (int i = 0; i < NSTU; i++)
    {
        if (arr[i] < 35)
        {
            printf("%d\n", i+1);
        }
        
    }
    

    
    return 0;
}