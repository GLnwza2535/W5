#include<stdio.h>

int main()
{
    int n, d, p;

    scanf("%d", &n);
    p = n > 1;
    for (d = 2; d * d <= n; d++)
    {
        if (n % d == 0)
            p = 0;
    }
    if (p)
        printf("prime number\n");
    else
        printf("No prime number\n");
}
