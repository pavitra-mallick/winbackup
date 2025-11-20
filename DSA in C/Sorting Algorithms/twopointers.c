#include <stdio.h>

void sum_sort (int arr[], int n){
    int i = 0, j = 9;

    while (i < j){

        if (arr[i] + arr[j] == n){
            printf("The target values are %d & %d at index %d and %d", arr[i], arr[j], i, j);
            break;
        }
        
        else if (arr[i] + arr[j] > n){
            j--;
        }
        
        else if (arr[i] + arr[j] < n){
            i++;
        }
    }

    if (i >= j)
    {
        printf("Target value cannot be deduced!");
    }
    
}

int main()
{
    int arr [10] = {1,2,3,4,5,6,7,8,9,10};
    int n;

    printf("Enter the target value: ");
    scanf("%d", &n);

    sum_sort(arr,n);

    return 0;
}