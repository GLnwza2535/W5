#include<stdio.h>

int main()
{
    int n, i, v, t;
    float sum = 0;

    scanf("%d", &n);
    for (i = 0; i < n; i++)
    {
        scanf("%d %d", &v, &t);
        sum += v * t / 60.0;
    }
    printf("%.1f\n", sum);
}
