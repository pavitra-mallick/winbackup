#include<stdio.h>
#include<stdlib.h>
#include<conio.h>
# define SIZE 5
int ls(int a[], int size, int elem)
{
    for(int i=0;i<size;i++)
    {
        if(a[i]==elem)
        return i;
    }
    return -1;
}
int insertion(int a[SIZE], int n,int x, int p)
{
    int i;
    if(p>n)
    {
        printf("\nPosition is not valid!");
        return n;
    }
    for(i=n-1;i>=p;i--)
    {
        a[i+1]=a[i];
    }
    a[p]=x;
    n++;
    return n;
}
int delvalue(int a[SIZE], int n, int x)
{
    int p, i;
    p=ls(a,n,x);
    if(p==-1)
    {
        printf("\nValue not found!");
        return n;
    }
    for(i=p;i<n-1;i++)
    {
        a[i]=a[i+1];
    }
    n--;
    return n;
}
int delpos(int a[SIZE], int n, int p)
{
    int i;
    for(i=p;i<n-1;i++)
    {
        a[i]=a[i+1];
    }
    n--;
    return n;
}
int main()
{
    int ch, a[SIZE], n, i, x, p;
    printf("Enter number of elements you want to enter: ");
    scanf("%d",&n);
    printf("\nEnter the elements: ");
    for(i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
    }
    while(1)
    {
        system("cls");
        printf("\n       MENU\n");
        printf("Press 1 for insertion.\n");
        printf("Press 2 for deletion by value.\n");
        printf("Press 3 for deletion by position.\n");
        printf("Press 4 to exit.\n");
        printf("Enter your choice: ");
        scanf("%d",&ch);
        if(ch==4)
        {
            exit(0);
        }
        switch(ch)
        {
            case 1: if(n==SIZE)
                    {
                        printf("\nArray is full!");
                    }
                    else
                    {
                        printf("\nEnter the element to be inserted: ");
                        scanf("%d",&x);
                        printf("\nEnter the position: ");
                        scanf("%d",&p);
                        n=insertion(a,n,x,p);
                        printf("\nThe array is: ");
                        for(i=0;i<n;i++)
                        {
                            printf("\n%d",a[i]);
                        }
                    }
                    break;
            case 2: if(n<=0)
                        printf("\nThe array is empty!");
                    else
                    {
                        printf("Enter the element to be deleted: ");
                        scanf("%d",&x);
                        n=delvalue(a,n,x);
                        printf("\nThe array is: ");
                        for(i=0;i<n;i++)
                        {
                            printf("\n%d",a[i]);
                        }
                    }
                    break;
            case 3: if(n<=0)
                        printf("\nThe array is empty!");
                    else 
                    {
                        printf("\nEnter the position: ");
                        scanf("%d",&p);
                        if(p>n)
                        {
                            printf("Invalid position!");
                        }
                        else
                        {
                            n=delpos(a,n,p);
                            printf("\nThe array is: ");
                            for(i=0;i<n;i++)
                            {
                                printf("\n%d",a[i]);
                            }
                        }
                    }
                    break;
            default: printf("\nInvalid Option!");
        }
        getch();
    }
    return 0;
}