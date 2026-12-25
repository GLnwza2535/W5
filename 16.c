#include<stdio.h>

int main()
{
    int i, x, n = 0, cost;

    for (i = 0; i < 7; i++)
    {
        scanf("%d", &x);
        n += x;
    }

    if (n <= 100)
        cost = n * 80;
    else if (n < 250)
        cost = 100 * 80 + (n - 100) * 70;
    else
        cost = 100 * 80 + 150 * 70 + (n - 250) * 60;

    printf("%d\n", cost);
    printf("%d\n", n * 100);
    printf("%d\n", n * 100 - cost);
}
