#include <stdio.h>
#include <limits.h>

int main()
{
    int arr[3][4] = {{1,10,9,2},
                     {4,9,3,5},
                     {2,8,7,4}};

    int sumMax = INT_MIN;
    int idx;

    for (int i = 0; i < 3; i++)
    {
        int sum = 0;

        for (int j = 0; j < 4; j++)
        {
            sum += arr[i][j]; 
            if (sumMax < sum)
            {
                sumMax = sum;
                idx = i;                
            }
        }
    }

    printf("The %d row has the maximum sum: %d", idx+1, sumMax);
    

    return 0;
}