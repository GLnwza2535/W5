#include<stdio.h>

int main()
{
    char s[20];
    int i, sum = 0;

    scanf("%s", s);

    for (i = 0; i < 10; i++)
        sum += (s[i] - '0') * (10 - i);

    if (sum % 11 == 0)
        printf("valid\n");
    else
        printf("invalid\n");
}
