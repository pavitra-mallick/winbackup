#include <stdio.h>
#include <stdbool.h>

void bubble_sort(int arr[], int n)
{
    for (int i = 0; i < n-1; i++)
    {
        bool flag = true;
        for (int j = 0; j < n-i-1; j++) //after every pass, the i+1th largest value is sorted to right.
        {
            if (arr[j] > arr[j+1]) //change inequality operator for descending case
            {
                int temp = arr[j];
                arr[j] = arr[j+1];
                arr[j+1] = temp;
                flag = false;
            }
        }
        
        if (flag == true)
        {
            break;
        }
    }
}

int main()
{
    int arr[10] = {5,2,7,8,9,10,1,6,3,4};

    printf("original array: \n");
    for (int i = 0; i < 10; i++)
    {
        printf("%d ", arr[i]);
    }
    
    bubble_sort(arr,10);

    printf("\nsorted array: \n");
    for (int i = 0; i < 10; i++)
    {
        printf("%d ", arr[i]);
    }
    
    
    return 0;
}