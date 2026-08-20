#include <stdio.h>

int main()
{
    int i, term;

    for(i = 1; i <= 15; i++)
    {
        if(i % 2 == 1)
            term = (i / 2) * 7;
        else
            term = (i / 2 - 1) * 6;

        if(i == 15)
            printf("%d", term);
    }

    return 0;
}
