#include <stdio.h>
#include <ctype.h>

int main()
{
    char a[6], b[6], c[6];
    int i;

    scanf("%s", a);
    scanf("%s", b);
    scanf("%s", c);

    for(i = 0; a[i] != '\0'; i++)
    {
        if(a[i]=='a' || a[i]=='e' || a[i]=='i' || a[i]=='o' || a[i]=='u')
            a[i] = '%';
    }

    for(i = 0; b[i] != '\0'; i++)
    {
        if(!(b[i]=='a' || b[i]=='e' || b[i]=='i' || b[i]=='o' || b[i]=='u'))
            b[i] = '#';
    }

    for(i = 0; c[i] != '\0'; i++)
    {
        c[i] = toupper(c[i]);
    }

    printf("%s%s%s", a, b, c);

    return 0;
}
