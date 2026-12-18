# Busca binaria

## Enunciado

Leia uma sequencia de numeros inteiros em ordem crescente e um valor procurado.
Use busca binaria para encontrar a primeira ocorrencia desse valor.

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

## Complexidade

- Tempo: `O(log N)`
- Espaco: `O(1)`
