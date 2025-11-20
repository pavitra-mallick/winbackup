#include <stdio.h>

//The difference between the sum of elements at even
//indices to the sum of elements at odd indices

int main()
{
    int arr[6] = {1, 3, 5, 7, 9, 11};
    int sume = 0, sumo = 0;

    for (int i = 0; i < 6; i++)
    {
        if (i%2 == 0)
        {
            sume = sume + arr[i];
        }
        else
        {
            sumo = sumo + arr[i];
        }  
    }
    
    printf("%d", sume - sumo);
    
    return 0;
}