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
    int n, r, x;
    printf("Please enter n : ");
    scanf("%d", &n);
    printf("Please enter r : ");
    scanf("%d", &r);
    x = facto(n) / (facto(n - r) * facto(r));
    printf("The answer is : %d\n", x);
    return 0;
}