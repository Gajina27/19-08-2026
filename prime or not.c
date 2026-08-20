#include <stdio.h>

int check(int n)
{
    if(n > 0)
        return 1;
    return 0;
}

void prime(int n)
{
    int i, count = 0;

    for(i = 1; i <= n; i++)
    {
        if(n % i == 0)
            count++;
    }

    if(count == 2)
        printf("Prime number");
    else
        printf("Not a prime number");
}

int main()
{
    int n;

    scanf("%d", &n);

    if(check(n))
        prime(n);
    else
        printf("Please enter the positive number");

    return 0;
}
