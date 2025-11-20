#include <stdio.h>
#include <string.h>

int main()
{
    char id[10], password[10];
    char validid[10] = "userIIIT";
    char validpassword[10] = "iiit1234";
    
    printf("ID: ");
    scanf("%s", id);

    printf("\nPassword: ");
    scanf("%s", password);

    int i = strcmp(id, validid);
    int p = strcmp(password, validpassword);

    switch (i)
    {
    case 0:
        printf("\nID Valid!\n");
        break;
    
    default:
        printf("\nInvalid ID!\n");
        break;
    }

    switch (p)
    {
    case 0:
        printf("\nLogin Successful!\n");
        break;
    
    default:
        printf("\nInvalid Password!\n");
        break;
    }
    
    return 0;
}