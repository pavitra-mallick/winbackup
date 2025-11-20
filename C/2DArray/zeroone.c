#include <stdio.h>
#include <limits.h>

int main()
{
    int arr[3][4] = {{1,0,0,1},
                     {0,1,1,1},
                     {1,1,1,1}};

    
    int maxCount = 0;
    int idx;

    for (int i = 0; i < 3; i++)
    {
        int count = 0;

        for (int j = 0; j < 4; j++)
        {
            if (arr[i][j] == 1)
            {
                count++;                  
            }
        }

        if (maxCount < count)
        {
            maxCount = count;
            idx = i;
        }
    }

    printf("The row %d has most 1s %d", idx+1, maxCount);

    return 0;
}