#include <stdio.h>
#include <string.h>

struct studstr
{
    int id; 
    int rank;
    char name[50];
    float marks;
}student[10];

void ranking(struct studstr student[10])
{
    int maxMark = -1;
    int temp;

    for (int i = 0; i < 9; i++)
    {
        for (int j = i+1; j < 10; j++)
        {
            if (student[i].marks < student[j].marks)
            {
                struct studstr temp = student[i];
                student[i] = student[j];
                student[j] = temp;
            }
        }
    }

    for (int i = 0; i < 10; i++)
    {
        student[i].rank = (i+1);
    }
    
}

void resultprint(struct studstr student[10])
{
    printf("ID\tNAME\tMARKS\tRANK\n");

    for (int i = 0; i < 10; i++)
    {
        printf("%d\t%s\t%.2f\t%d\n", student[i].id, student[i].name, student[i].marks, student[i].rank);
    }
    
}


int main()
{
    printf("Enter student details: \n");

    for (int i = 0; i < 10; i++)
    {
        printf("\nEnter ID: ");
        scanf("%d", &student[i].id);
        printf("\nEnter Name: ");
        scanf("%s", &student[i].name);
        printf("\nEnter marks: ");
        scanf("%f", &student[i].marks);
    }

    ranking(student);
    
    resultprint(student);

    return 0;
}