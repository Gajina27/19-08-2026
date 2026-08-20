#include <stdio.h>

int main()
{
    int n, k, j, m, p;
    int bananaMonkeys, peanutMonkeys, total, remaining;

    scanf("%d", &n);
    scanf("%d", &k);
    scanf("%d", &j);
    scanf("%d", &m);
    scanf("%d", &p);

    if (n <= 0 || k <= 0 || j <= 0 || m < 0 || p < 0)
    {
        printf("INVALID INPUT");
        return 0;
    }

    bananaMonkeys = m / k;
    peanutMonkeys = p / j;

    total = bananaMonkeys + peanutMonkeys;

    if (total > n)
        total = n;

    remaining = n - total;

    printf("Number of Monkeys left on the tree:%d", remaining);

    return 0;
}
