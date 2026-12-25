#include<stdio.h>

int main()
{
    float x, sum = 0;

    scanf("%f", &x);
    while (x != 0)
    {
        sum += x;
        scanf("%f", &x);
    }

    if (sum <= 100)
        sum *= 0.255;
    else if (sum <= 500)
        sum *= 0.754;
    else
        sum *= 1.532;

    printf("%.2f\n", sum);
}
