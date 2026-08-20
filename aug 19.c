
#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include <math.h>

char stops[][3] = {"TH","GA","IC","HA","TE","LU","NI","CA"};
int path[] = {800,600,750,900,1400,1200,1100,1500};

double getFare(char source[], char destination[])
{
    int i, s = -1, d = -1;
    int distance = 0;
    double fare;

    for(i = 0; source[i]; i++)
        source[i] = toupper(source[i]);

    for(i = 0; destination[i]; i++)
        destination[i] = toupper(destination[i]);

    for(i = 0; i < 8; i++)
    {
        if(strcmp(stops[i], source) == 0)
            s = i;

        if(strcmp(stops[i], destination) == 0)
            d = i;
    }

    if(s == -1 || d == -1 || s == d)
        return -1;

    while(s != d)
    {
        distance += path[s];
        s = (s + 1) % 8;
    }

    fare = distance * 5.0 / 1000;

    return ceil(fare);
}

int main()
{
    char source[10], destination[10];
    double fare;

    scanf("%s %s", source, destination);

    fare = getFare(source, destination);

    if(fare == -1)
        printf("INVALID OUTPUT");
    else
        printf("%.1f INR", fare);

    return 0;
}
