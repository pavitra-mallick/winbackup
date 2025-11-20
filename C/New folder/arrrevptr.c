#include <stdio.h>

int main()
{
    int arr[10];

    int *ptr = arr;

    for (int i = 0; i < 10; i++)
    {
        scanf("%d", ptr+i);
    }
    printf("\n");

    for (int i = 0; i < 10; i++)
    {
        printf("%d ", *(ptr+i));
    }
    
    printf("\n");
    for (int i = 0; i < 10; i++)
    {
        printf("%d ", *(ptr+9-i));
    }

    return 0;
}