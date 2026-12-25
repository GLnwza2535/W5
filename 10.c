#include<stdio.h>

int main()
{
    int a[4], i, l, x, y, t;

    for (i = 0; i < 4; i++)
        scanf("%d", &a[i]);

    l = a[0];
    for (i = 1; i < 4; i++)
    {
        x = l;
        y = a[i];
        while (y != 0)
        {
            t = x % y;
            x = y;
            y = t;
        }
        l = l / x * a[i];
    }
    printf("%d\n", l);
}
