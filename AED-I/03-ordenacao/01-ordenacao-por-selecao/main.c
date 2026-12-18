#include <stdio.h>

#define MAX_NUMEROS 100

int main(void)
{
    int numeros[MAX_NUMEROS];
    int quantidade;

    if (scanf("%d", &quantidade) != 1
        || quantidade < 1
        || quantidade > MAX_NUMEROS)
    {
        printf("Entrada invalida\n");
        return 0;
    }

    for (int i = 0; i < quantidade; i++)
    {
        if (scanf("%d", &numeros[i]) != 1)
        {
            printf("Entrada invalida\n");
            return 0;
        }
    }

    for (int i = 0; i < quantidade - 1; i++)
    {
        int indice_menor = i;

        for (int j = i + 1; j < quantidade; j++)
        {
            if (numeros[j] < numeros[indice_menor])
            {
                indice_menor = j;
            }
        }

        if (indice_menor != i)
        {
            int temporario = numeros[i];
            numeros[i] = numeros[indice_menor];
            numeros[indice_menor] = temporario;
        }
    }

    for (int i = 0; i < quantidade; i++)
    {
        if (i > 0)
        {
            printf(" ");
        }

        printf("%d", numeros[i]);
    }

    printf("\n");
    return 0;
}
