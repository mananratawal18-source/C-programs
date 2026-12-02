#include <stdio.h>

int facto(int n)
{
    int fact = 1;
    for (int i = 2; i <= n; i++)
    {
        fact = fact * i;
    }
    return fact;
}

int main()
{
    int n;
    printf("Please tell how many rows of pascals triangle you want to print : ");
    scanf("%d", &n);
    for (int i = 0; i <= n; i++)
    {
        for (int j = 0; j <= i; j++)
        {
            printf("%d\t", facto(i) / (facto(j) * facto(i - j)));
        }
        printf("\n");
    }
    return 0;
}