#include<stdio.h>

int main()
{
    int a[4], i, g, y, t;

    for (i = 0; i < 4; i++)
        scanf("%d", &a[i]);

    g = a[0];
    for (i = 1; i < 4; i++)
    {
        y = a[i];
        while (y != 0)
        {
            t = g % y;
            g = y;
            y = t;
        }
    }
    printf("%d\n", g);
}
