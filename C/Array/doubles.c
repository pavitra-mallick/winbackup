#include <stdio.h>

//count the number of doubles whose sum is equal to a 
//given value of x

int main()
{
    int arr[8] = {1, 2, 3, 4, 5, 6, 7, 8};
    int x = 6, count = 0;

    for (int i = 0; i < 8; i++)
    {
        for (int j = i; j < 8; j++)
        {
            if (arr[i] + arr[j] == x)
            {
                count++;
            }
        }
    }

    printf("%d", count);
    
    return 0;
}