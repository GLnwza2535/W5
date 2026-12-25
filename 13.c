#include<stdio.h>

int main()
{
    int n, j, k, s;

    scanf("%d", &n);

    if (n % 2 == 1)
        s = 1;
    else
        s = 2;

    for (k = s; k <= n; k += 2)
    {
        for (j = 1; j <= k; j++)
            printf("*");
        printf("\n");
    }
    for (k = n - 2; k >= s; k -= 2)
    {
        for (j = 1; j <= k; j++)
            printf("*");
        printf("\n");
    }
}
