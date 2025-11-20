#include <stdio.h>
#include <stdlib.h>

int main()
{
    FILE *fp;

    int n, id, qnt;
    float rate, value;
    char name[10];

    fp = fopen("BILL", "w");

    printf("Enter the number of items: ");
    scanf("%d", &n);

    printf("\nID\tName\tRate\tQuantity\n");

    //fprintf(fp, "ID\tName\tRate\tQuantity\n");
    for (int i = 1; i <= n; i++)
    {
        fscanf(stdin, "%d %s %f %d", &id, name, &rate, &qnt);
        fprintf(fp, "%d %s %.2f %d\n", id, name, rate, qnt);
    }
    fclose(fp);
    fprintf(stdout, "\n\n");

    fp = fopen("BILL", "r");

    printf("ID\tName\tRate\t\tQuantity\tNet Value\n");
    for (int i = 1; i <= n; i++)
    {
        fscanf(fp, "%d %s %f %d", &id, name, &rate, &qnt);
        value = rate*qnt;
        fprintf(stdout, "%d\t%s\t%.2f\t\t%d\t\t%.2f\n", id, name, rate, qnt, value);
    }
    fclose(fp);

    return 0;
}