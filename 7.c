#include<stdio.h>

int main()
{
    int n, i;
    float x, sum = 0;

    scanf("%d", &n);
    for (i = 0; i < n; i++)
    {
        scanf("%f", &x);
        sum += x;
    }
    printf("%.2f\n", sum / n);
}
