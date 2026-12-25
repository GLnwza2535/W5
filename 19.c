#include<stdio.h>

int main()
{
    int n, i, d, x, p;

    scanf("%d", &n);
    for (i = 0; i < n; i++)
    {
        scanf("%d", &x);
        p = x > 1;
        for (d = 2; d * d <= x; d++)
        {
            if (x % d == 0)
                p = 0;
        }
        if (p)
            printf("y\n");
        else
            printf("n\n");
    }
}
