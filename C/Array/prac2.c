#include <stdio.h>

//increment all the even elements by 10 and odd elements multiplied 2

int main()
{
    int arr[10] = {12, 89, 45, 28, 49, 26, 387, 2367, 1, 69};

    for (int i = 0; i < 10; i++)
    {
        if (i%2 == 0)
        {
            arr[i] += 10;
        }
        else if (i%2 == 1)
        {
            arr[i] *= 2;
        }
        printf("%d ", arr[i]);
    }
    
    return 0;
}