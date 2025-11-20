#include <stdio.h>
#include <string.h>

struct cricket
{
    char playername[50];
    char teamname;
    float battingaverage;
}player[50];

int main()
{
    printf("ENTER PLAYER DETAILS: \n");

    for (int i = 1; i <= 50; i++)
    {
        printf("\nEnter player name: ");
        scanf("%s", player[i].playername);

        printf("\nEnter player name: ");
        scanf("%s", player[i].teamname);

        printf("\nEnter player name: ");
        scanf("%f", &player[i].battingaverage);
    }

    printf("Team A players: \n");
    for (int i = 1; i <= 50; i++)
    {
        if (strcmp(player[i].teamname, "A") == 0)
        {
            printf("\nPlayer Name: %s", player[i].playername);
            printf("\nBatting average: %f", player[i].battingaverage);
        }
    }
    
    printf("\nTeam B players: \n");
    for (int i = 1; i <= 50; i++)
    {
        if (strcmp(player[i].teamname, "B") == 0)
        {
            printf("\nPlayer Name: %s", player[i].playername);
            printf("\nBatting average: %f", player[i].battingaverage);
        }
    }
    
    return 0;
}
