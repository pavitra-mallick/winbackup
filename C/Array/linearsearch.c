#include <stdio.h>
#include <stdbool.h>

int main()
{
    int arr[7] = {34, 26, 7, 3, 109, 34, 4};

    int x = 109;
    int idx;
    bool flag = false;

    for (int i = 0; i < 7; i++)
    {
        if (arr[i] == x)
        {
            flag = true;
            idx = i;
            break;
        }
    }
    
    if (flag == false)
    {
        printf("The element %d is not present in array", x);
    }
    else
    {
        printf("The element %d is present at index %d", x, idx);
    }

    return 0;
}