#include <stdio.h>
#include <stdbool.h>

int main()
{
    int arrs[3][3] = {{1,2,3},
                      {2,2,4},
                      {3,4,5}};
    int arrsk[3][3] = {{1,-2,3},
                       {2,2,-4},
                       {-3,4,5}};

    int a = 0;

    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            if ((i!=j)&&(arrsk[i][j]==(-1*arrsk[j][i])))
            {
                a = 1;
                continue;
            }
            else if (i == j)
            {
                a = 1;
                continue;
            }
            else
            {
                a = 0;
                break;
            }
        }
        
    }
    

    if (a == 0)
    {
        printf("Array is not skew symmetric!");
    }
    else
    {
        printf("Array is skew symmetric!");
    }
    
    return 0;
}