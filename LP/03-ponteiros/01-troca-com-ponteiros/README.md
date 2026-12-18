# Troca de valores com ponteiros

## Objetivo

Leia dois numeros inteiros e troque seus valores usando uma funcao que recebe
ponteiros. A mudanca feita pela funcao deve ser visivel em `main`.

## Conceitos para observar

- `&variavel` obtem o endereco da variavel.
- Um parametro como `int *valor` recebe o endereco de um inteiro.
- `*valor` acessa o inteiro guardado nesse endereco; tambem pode alterar esse
  inteiro.
- Ao receber enderecos, a funcao pode modificar as variaveis originais. Se
  recebesse apenas dois `int`, alteraria somente copias locais.

Nao e necessario exibir os enderecos: eles podem variar entre execucoes. A
verificacao e observar que os valores foram trocados em `main`.

## Entrada

Dois numeros inteiros.

## Saida

Imprima os valores antes e depois da troca nos formatos:

- `Antes: A B`
- `Depois: B A`

Se a entrada nao contiver dois inteiros, imprima `Entrada invalida`.

## Exemplo

```text
Entrada:
12 -4

Saida:
Antes: 12 -4
Depois: -4 12
```

## Roteiro

1. Identifique quais enderecos `main` precisa enviar para a funcao.
2. Escreva, em pseudocodigo, como guardar temporariamente um dos valores e
   trocar os dois valores apontados.
3. Explique por que a funcao precisa de enderecos, e nao apenas dos valores.
4. Compile e execute o programa com valores diferentes, negativos e iguais.
5. Confira se a saida `Depois` mostra a troca nas variaveis de `main`.
