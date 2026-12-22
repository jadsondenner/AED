#include <stdio.h>

int main(void)
{
    char palavra[100];
    char conteudo[100];
    FILE *arquivo;

    if (scanf("%99s", palavra) != 1)
    {
        printf("Erro ao acessar o arquivo\n");
        return 0;
    }

    arquivo = fopen("mensagem.txt", "w");
    if (arquivo == NULL)
    {
        printf("Erro ao acessar o arquivo\n");
        return 0;
    }

    if (fprintf(arquivo, "%s\n", palavra) < 0)
    {
        fclose(arquivo);
        printf("Erro ao acessar o arquivo\n");
        return 0;
    }

    if (fclose(arquivo) != 0)
    {
        printf("Erro ao acessar o arquivo\n");
        return 0;
    }

    arquivo = fopen("mensagem.txt", "r");
    if (arquivo == NULL)
    {
        printf("Erro ao acessar o arquivo\n");
        return 0;
    }

    if (fscanf(arquivo, "%99s", conteudo) != 1)
    {
        fclose(arquivo);
        printf("Erro ao acessar o arquivo\n");
        return 0;
    }

    if (fclose(arquivo) != 0)
    {
        printf("Erro ao acessar o arquivo\n");
        return 0;
    }

    printf("Conteudo do arquivo: %s\n", conteudo);
    return 0;
}
