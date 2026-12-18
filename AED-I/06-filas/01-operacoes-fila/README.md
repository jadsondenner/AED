# Operacoes em uma fila

## Enunciado

Implemente uma fila circular de numeros inteiros usando um vetor. A fila
comeca vazia e deve seguir a regra FIFO: o primeiro valor inserido e o primeiro
a ser removido.

Execute uma sequencia de operacoes:

- `ENQUEUE X`: insere o inteiro `X` no fim da fila.
- `DEQUEUE`: remove e imprime o primeiro valor da fila.
- `FRONT`: imprime o primeiro valor sem remove-lo.

Se `DEQUEUE` ou `FRONT` for executado com a fila vazia, imprima `Fila vazia`.
Se `ENQUEUE` for executado quando a fila ja tiver 100 valores, imprima
`Fila cheia` e nao insira o novo valor.

## Entrada

- Um inteiro `N`, entre 1 e 200, indicando a quantidade de operacoes.
- Em cada uma das `N` linhas, uma operacao: `ENQUEUE X`, `DEQUEUE` ou
  `FRONT`.

Para `ENQUEUE`, `X` e um numero inteiro. Os comandos devem ser escritos em
letras maiusculas.

## Saida

Para cada operacao `DEQUEUE` ou `FRONT`, imprima o valor correspondente ou
`Fila vazia`, um resultado por linha. Para uma insercao em fila cheia,
imprima `Fila cheia`. Insercoes bem-sucedidas nao produzem saida.

Se a entrada estiver incompleta, `N` estiver fora do intervalo permitido ou
for informado um comando desconhecido, imprima `Entrada invalida`.

## Exemplo

```text
Entrada:
9
ENQUEUE 10
ENQUEUE 20
FRONT
DEQUEUE
ENQUEUE 30
DEQUEUE
FRONT
DEQUEUE
DEQUEUE

Saida:
10
10
20
30
30
Fila vazia
```

## Complexidade

- Tempo: `O(1)` por operacao
- Espaco: `O(1)`, limitado a 100 valores
