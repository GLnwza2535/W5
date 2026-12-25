#include<stdio.h>

int main()
{
    int x;

    scanf("%d", &x);
    while (1)
    {
        printf("%d\n", x);
        if (x <= 10)
            break;
        x -= 3;
    }
}
