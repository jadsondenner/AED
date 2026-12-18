# Busca binaria recursiva

## O que este algoritmo resolve

Encontra a posicao da primeira ocorrencia de um valor em uma sequencia
ordenada. A cada chamada, descarta metade do intervalo que ainda pode conter o
valor, em vez de verificar os elementos um por um.

A sequencia precisa estar em ordem crescente. A busca binaria nao e adequada
para dados sem ordenacao: ordenar os dados primeiro tem um custo proprio e so
compensa quando a sequencia pode ser reutilizada para varias buscas.

## Enunciado

Leia uma sequencia de numeros inteiros em ordem crescente e um valor procurado.
Use uma funcao recursiva de busca binaria para encontrar a primeira ocorrencia
desse valor.

Se o valor aparecer mais de uma vez, informe a posicao da primeira ocorrencia.
As posicoes comecam em 1.

## Entrada

- Um inteiro `N`, entre 1 e 100.
- `N` numeros inteiros em ordem crescente.
- Um inteiro `X`, que sera procurado.

Os valores podem se repetir.

## Saida

Imprima `Posicao: P`, onde `P` e a posicao da primeira ocorrencia de `X`.
Se `X` nao estiver na sequencia, imprima `Nao encontrado`.

Se a entrada estiver incompleta, `N` estiver fora do intervalo permitido ou a
sequencia nao estiver em ordem crescente, imprima `Entrada invalida`.

## Exemplos

```text
Entrada:
7
1 3 3 5 8 10 12
3

Saida:
Posicao: 2
```

```text
Entrada:
5
2 4 6 8 10
7

Saida:
Nao encontrado
```

## Comparacao com a versao iterativa

As duas versoes levam `O(log N)` tempo. A versao recursiva usa `O(log N)`
espaco adicional para as chamadas na pilha; a versao iterativa usa `O(1)`
espaco adicional. A versao recursiva deixa mais explicita a ideia de reduzir o
intervalo em cada etapa, enquanto a iterativa evita o custo de chamadas
recursivas.
