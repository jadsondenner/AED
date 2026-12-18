#include <stdio.h>
#include <string.h>

#define CAPACIDADE_FILA 100
#define MAX_OPERACOES 200
#define TAMANHO_COMANDO 16

int main(void)
{
    int fila[CAPACIDADE_FILA];
    int quantidade;
    int inicio = 0;
    int tamanho = 0;

    if (scanf("%d", &quantidade) != 1
        || quantidade < 1
        || quantidade > MAX_OPERACOES)
    {
        printf("Entrada invalida\n");
        return 0;
    }

    for (int i = 0; i < quantidade; i++)
    {
        char comando[TAMANHO_COMANDO];

        if (scanf("%15s", comando) != 1)
        {
            printf("Entrada invalida\n");
            return 0;
        }

        if (strcmp(comando, "ENQUEUE") == 0)
        {
            int valor;

            if (scanf("%d", &valor) != 1)
            {
                printf("Entrada invalida\n");
                return 0;
            }

            if (tamanho == CAPACIDADE_FILA)
            {
                printf("Fila cheia\n");
            }
            else
            {
                int fim = (inicio + tamanho) % CAPACIDADE_FILA;

                fila[fim] = valor;
                tamanho++;
            }
        }
        else if (strcmp(comando, "DEQUEUE") == 0)
        {
            if (tamanho == 0)
            {
                printf("Fila vazia\n");
            }
            else
            {
                printf("%d\n", fila[inicio]);
                inicio = (inicio + 1) % CAPACIDADE_FILA;
                tamanho--;
            }
        }
        else if (strcmp(comando, "FRONT") == 0)
        {
            if (tamanho == 0)
            {
                printf("Fila vazia\n");
            }
            else
            {
                printf("%d\n", fila[inicio]);
            }
        }
        else
        {
            printf("Entrada invalida\n");
            return 0;
        }
    }

    return 0;
}
