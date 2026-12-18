# Operacoes em uma pilha

## Enunciado

Implemente uma pilha de numeros inteiros usando um vetor. A pilha comeca
vazia e deve seguir a regra LIFO: o ultimo valor inserido e o primeiro a ser
removido.

Execute uma sequencia de operacoes:

- `PUSH X`: insere o inteiro `X` no topo da pilha.
- `POP`: remove e imprime o valor do topo.
- `TOP`: imprime o valor do topo sem remove-lo.

Se `POP` ou `TOP` for executado com a pilha vazia, imprima `Pilha vazia`.

## Entrada

- Um inteiro `N`, entre 1 e 100, indicando a quantidade de operacoes.
- Em cada uma das `N` linhas, uma operacao: `PUSH X`, `POP` ou `TOP`.

Para `PUSH`, `X` e um numero inteiro. Os comandos devem ser escritos em
letras maiusculas.

## Saida

Para cada operacao `POP` ou `TOP`, imprima o valor correspondente ou
`Pilha vazia`, um resultado por linha. Operacoes `PUSH` nao produzem saida.

Se a entrada estiver incompleta, `N` estiver fora do intervalo permitido ou
for informado um comando desconhecido, imprima `Entrada invalida`.

## Exemplo

```text
Entrada:
8
PUSH 10
PUSH 20
TOP
POP
POP
POP
PUSH -3
TOP

Saida:
20
20
10
Pilha vazia
-3
```

## Complexidade

- Tempo: `O(1)` por operacao
- Espaco: `O(N)`
