#include <stdio.h>
#include <stdlib.h>

#define MAX_NUMEROS 1000

int main(void)
{
    int quantidade;
    int *numeros;
    long long soma = 0;

    if (scanf("%d", &quantidade) != 1
        || quantidade < 1
        || quantidade > MAX_NUMEROS)
    {
        printf("Entrada invalida\n");
        return 0;
    }

    numeros = malloc((size_t)quantidade * sizeof *numeros);
    if (numeros == NULL)
    {
        printf("Falha ao alocar memoria\n");
        return 0;
    }

    for (int i = 0; i < quantidade; i++)
    {
        if (scanf("%d", &numeros[i]) != 1)
        {
            printf("Entrada invalida\n");
            free(numeros);
            return 0;
        }

        soma += numeros[i];
    }

    printf("Soma: %lld\n", soma);
    printf("Media: %.2f\n", (double)soma / quantidade);

    free(numeros);
    return 0;
}
