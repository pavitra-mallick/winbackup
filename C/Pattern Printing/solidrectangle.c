#include <stdio.h>

int main()
{
    int n, m;

    printf("Enter the number of columns: ");
    scanf("%d", &n);
    
    printf("Enter the number of rows: ");
    scanf("%d", &m);

    for(int i = 1; i<= m; i++){         //outer loop: no. of lines
        for(int i = 1; i <= n; i++){    //inner loop: no. of stars
        printf("*");
        }
        printf("\n");                   //enters into new line
    }

    return 0;
}