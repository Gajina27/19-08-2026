
#include <stdio.h>
#include <string.h>

int main()
{
    char parent[50];
    char choice;
    char children[100];
    char *name;
    int count = 0;
    int parentCommission;

    scanf("%s", parent);
    scanf(" %c", &choice);

    if (choice == 'N' || choice == 'n')
    {
        printf("TOTAL MEMBERS:1\n");
        printf("COMISSION DETAILS\n");
        printf("%s: 250 INR", parent);
        return 0;
    }

    scanf(" %[^\n]", children);

    name = strtok(children, ",");

    while (name != NULL)
    {
        count++;
        name = strtok(NULL, ",");
    }

    parentCommission = count * 500;

    printf("TOTAL MEMBERS:%d\n", count + 1);
    printf("COMISSION DETAILS\n");
    printf("%s: %d INR\n", parent, parentCommission);

    name = strtok(children, ",");

    while (name != NULL)
    {
        printf("%s: 250 INR\n", name);
        name = strtok(NULL, ",");
    }

    return 0;
}
