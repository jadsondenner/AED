# Fatorial

[Material de estudo: entendendo o fatorial e a implementacao recursiva](ESTUDO.md)

## Enunciado

Leia um numero inteiro nao negativo `n` e calcule seu fatorial usando recursao.

O fatorial de `n` e definido por:

- `fatorial(0) = 1`
- `fatorial(n) = n * fatorial(n - 1)`, para `n > 0`

## Entrada

Um unico inteiro nao negativo `n`, com `n <= 20`.

## Saida

Imprima o resultado no formato `n! = resultado`.

Se `n` estiver fora do intervalo permitido, imprima `Entrada invalida`.

## Exemplos

```text
Entrada: 5
Saida: 5! = 120
```

```text
Entrada: 0
Saida: 0! = 1
```

## Complexidade

- Tempo: `O(n)`
- Espaco: `O(n)` devido a pilha de chamadas recursivas
