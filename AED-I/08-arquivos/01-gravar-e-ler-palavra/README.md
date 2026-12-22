# Gravar e ler uma palavra

## Enunciado

Leia uma palavra, grave-a no arquivo `mensagem.txt`, feche o arquivo e abra-o
novamente para ler e imprimir a palavra.

O programa deve verificar se conseguiu abrir o arquivo nas duas vezes e
fechar cada arquivo aberto.

## Entrada

Uma palavra com no maximo 99 caracteres, sem espacos.

## Saida

Imprima `Conteudo do arquivo: ` seguido da palavra lida do arquivo.

Se nao for possivel abrir o arquivo ou ler a palavra informada, imprima
`Erro ao acessar o arquivo`.

## Exemplo

```text
Entrada:
Ola

Saida:
Conteudo do arquivo: Ola
```

## Roteiro

1. Qual modo do `fopen` permite gravar texto em um arquivo?
2. O que significa o modo `"r"` ao reabrir o arquivo?
3. Por que e importante verificar se `fopen` retornou `NULL`?
4. Por que fechar o arquivo depois de gravar antes de abri-lo para leitura?
5. Qual funcao fecha um arquivo aberto?

Execute o programa no diretorio do exercicio e observe que `mensagem.txt` e
criado ali.
