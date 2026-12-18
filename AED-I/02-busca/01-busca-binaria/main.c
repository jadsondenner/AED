#include <stdio.h>

#define MAX_NUMEROS 100

int main(void)
{
    int numeros[MAX_NUMEROS];
    int quantidade;
    int procurado;
    int esquerda;
    int direita;
    int posicao = -1;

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

        if (i > 0 && numeros[i] < numeros[i - 1])
        {
            printf("Entrada invalida\n");
            return 0;
        }
    }

    if (scanf("%d", &procurado) != 1)
    {
        printf("Entrada invalida\n");
        return 0;
    }

    esquerda = 0;
    direita = quantidade - 1;

    while (esquerda <= direita)
    {
        int meio = esquerda + (direita - esquerda) / 2;

        if (numeros[meio] < procurado)
        {
            esquerda = meio + 1;
        }
        else
        {
            if (numeros[meio] == procurado)
            {
                posicao = meio;
            }

            direita = meio - 1;
        }
    }

    if (posicao == -1)
    {
        printf("Nao encontrado\n");
    }
    else
    {
        printf("Posicao: %d\n", posicao + 1);
    }

    return 0;
}
