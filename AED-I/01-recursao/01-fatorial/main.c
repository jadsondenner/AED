#include <stdio.h>

unsigned long long fatorial(int n)
{
    if (n == 0)
    {
        return 1;
    }

    return (unsigned long long)n * fatorial(n - 1);
}

int main(void)
{
    int n;

    if (scanf("%d", &n) != 1)
    {
        printf("Entrada invalida\n");
        return 0;
    }

    if (n < 0 || n > 20)
    {
        printf("Entrada invalida\n");
        return 0;
    }

    printf("%d! = %llu\n", n, fatorial(n));
    return 0;
}
