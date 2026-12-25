#include<stdio.h>

int main()
{
    int n;

    scanf("%d", &n);

    if (n % 2 == 0)
    {
        printf("1");
        printf("0");
        printf("%d", n % 4 == 0 ? 0 : 1);
        printf("%d", n % 6 == 0 ? 0 : 1);
    }
    else
    {
        printf("0");
        printf("1");
        printf("%d", n % 3 == 0 ? 0 : 1);
        printf("%d", n % 5 == 0 ? 0 : 1);
    }

    printf("%d", n > 10 ? 0 : 1);
    printf("%d", n > 100 ? 0 : 1);
    printf("%d", n > 1000 ? 0 : 1);
    printf("%d\n", n > 10000 ? 0 : 1);
}
