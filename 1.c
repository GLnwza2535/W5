#include<stdio.h>

int main()
{
    char c;
    int a[10], i, j, t, first = 1;

    scanf(" %c", &c);

    if (c != 'o' && c != 'e')
        return 0;

    for (i = 0; i < 10; i++)
        scanf("%d", &a[i]);

    for (i = 0; i < 9; i++)
    {
        for (j = 0; j < 9 - i; j++)
        {
            if (a[j] < a[j + 1])
            {
                t = a[j];
                a[j] = a[j + 1];
                a[j + 1] = t;
            }
        }
    }

    for (i = 0; i < 10; i++)
    {
        if ((c == 'o' && a[i] % 2 != 0) || (c == 'e' && a[i] % 2 == 0))
        {
            if (!first)
                printf(" ");
            printf("%d", a[i]);
            first = 0;
        }
    }
    printf("\n");
}
