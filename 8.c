#include<stdio.h>

int main()
{
    int n = 0;
    float x, sum = 0;

    scanf("%f", &x);
    while (x != 0)
    {
        sum += x;
        n++;
        scanf("%f", &x);
    }
    if (n > 0)
        printf("%.2f\n", sum / n);
    else
        printf("0.00\n");
}
