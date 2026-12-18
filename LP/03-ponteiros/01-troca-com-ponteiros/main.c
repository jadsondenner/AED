#include <stdio.h>

void trocar(int *primeiro, int *segundo)
{
    int temporario = *primeiro;
    *primeiro = *segundo;
    *segundo = temporario;
}

int main(void)
{
    int primeiro;
    int segundo;

    if (scanf("%d %d", &primeiro, &segundo) != 2)
    {
        printf("Entrada invalida\n");
        return 0;
    }

    printf("Antes: %d %d\n", primeiro, segundo);
    trocar(&primeiro, &segundo);
    printf("Depois: %d %d\n", primeiro, segundo);

    return 0;
}
