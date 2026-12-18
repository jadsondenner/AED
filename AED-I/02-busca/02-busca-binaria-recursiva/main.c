#include <stdio.h>

#define MAX_NUMEROS 100

int busca_binaria_primeira(
    const int numeros[],
    int esquerda,
    int direita,
    int procurado)
{
    if (esquerda > direita)
    {
        return -1;
    }

    int meio = esquerda + (direita - esquerda) / 2;

    if (numeros[meio] < procurado)
    {
        return busca_binaria_primeira(
            numeros, meio + 1, direita, procurado);
    }

    if (numeros[meio] > procurado)
    {
        return busca_binaria_primeira(
            numeros, esquerda, meio - 1, procurado);
    }

    int anterior = busca_binaria_primeira(
        numeros, esquerda, meio - 1, procurado);

    if (anterior != -1)
    {
        return anterior;
    }

    return meio;
}

int main(void)
{
    int numeros[MAX_NUMEROS];
    int quantidade;
    int procurado;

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

    int posicao = busca_binaria_primeira(
        numeros, 0, quantidade - 1, procurado);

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
