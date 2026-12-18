#include <stdio.h>
#include <string.h>

#define MAX_OPERACOES 100
#define TAMANHO_COMANDO 16

int main(void)
{
    int pilha[MAX_OPERACOES];
    int quantidade;
    int topo = -1;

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

        if (strcmp(comando, "PUSH") == 0)
        {
            int valor;

            if (scanf("%d", &valor) != 1)
            {
                printf("Entrada invalida\n");
                return 0;
            }

            pilha[++topo] = valor;
        }
        else if (strcmp(comando, "POP") == 0)
        {
            if (topo == -1)
            {
                printf("Pilha vazia\n");
            }
            else
            {
                printf("%d\n", pilha[topo--]);
            }
        }
        else if (strcmp(comando, "TOP") == 0)
        {
            if (topo == -1)
            {
                printf("Pilha vazia\n");
            }
            else
            {
                printf("%d\n", pilha[topo]);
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
