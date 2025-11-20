#include <stdio.h>

int main()
{
    int n, product = 1;

    printf("Enter the number of elements: ");
    scanf("%d", &n);

    int arr[n];

    for (int i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
        product = product * arr[i];
    }

    printf("\nThe elements of the array are: ");

    for (int i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);
    }

    printf("\nThe product of all the elements is: %d", product);

    return 0;
}