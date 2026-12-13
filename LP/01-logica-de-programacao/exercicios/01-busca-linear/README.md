# Exercicio 01 - Busca linear

## Objetivo

Dada uma sequencia de numeros inteiros e um valor procurado, determine se esse
valor aparece na sequencia. Se aparecer, informe a posicao da primeira
ocorrencia. Caso contrario, informe que nao foi encontrado.

Os numeros podem estar em qualquer ordem. Se o valor aparecer mais de uma
vez, considere a primeira ocorrencia. As posicoes comecam em 1.

## Dados

- `N`: quantidade de numeros, entre 1 e 100.
- `N` numeros inteiros.
- `X`: valor que sera procurado.

## Resultado

Imprima `Posicao: P`, onde `P` e a posicao da primeira ocorrencia de `X`, ou
`Nao encontrado` se `X` nao estiver na sequencia.

## Exemplos

```text
Sequencia: 8, 3, 7, 3, 9
Procurado: 3
Resultado: Posicao: 2
```

```text
Sequencia: 8, 3, 7, 3, 9
Procurado: 6
Resultado: Nao encontrado
```

## Antes de programar

Nao escreva codigo C ainda. Primeiro, responda:

1. Quais sao os dados de entrada e qual e o resultado esperado?
2. Como voce verificaria manualmente se `X` aparece na sequencia?
3. Como identificaria a primeira ocorrencia se o valor estiver repetido?
4. Em que situacao voce pode concluir que o valor nao aparece?
5. Que casos de teste usaria para verificar sua ideia?

Anote os passos em linguagem comum ou pseudocodigo. Depois, podemos revisar a
logica juntos e so entao traduzir cada passo para C.
