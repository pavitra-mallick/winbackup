#include <stdio.h>

//count the number of triplets whose sum is equal to a 
//given value of x

int main()
{
    int arr[8] = {1, 2, 3, 4, 5, 6, 7, 8};
    int x = 15, count = 0;

    for (int i = 0; i < 8; i++)
    {
        for (int j = i; j < 8; j++)
        {
            for (int k = j; k < 8; k++)
            {
                if (arr[i] + arr[j] + arr[k] == x)
                {
                    count++;
                    printf("(%d, %d, %d)\n", arr[i], arr[j], arr[k]);
                }
            }
        }
    }

    printf("Total number of triplets: %d", count);
    
    return 0;
}