#include<stdio.h>

int main()
{
    int n, a[20], k = 0, i;

    scanf("%d", &n);

    do
    {
        a[k++] = n % 10;
        n /= 10;
    } while (n > 0);

    for (i = k - 1; i >= 0; i--)
    {
        printf("%d", a[i]);
        if (i > 0)
            printf(", ");
    }
    printf(",");
}
