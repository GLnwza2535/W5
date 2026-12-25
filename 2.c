#include<stdio.h>

int main()
{
    int x, d, p, max = -1;

    scanf("%d", &x);
    while (x != 0)
    {
        p = x > 1;
        for (d = 2; d * d <= x; d++)
        {
            if (x % d == 0)
                p = 0;
        }
        if (p && x > max)
            max = x;
        scanf("%d", &x);
    }
    printf("%d\n", max);
}
