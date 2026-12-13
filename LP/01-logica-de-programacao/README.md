# 01 - Logica de Programacao

Antes de escolher comandos da linguagem, precisamos entender e descrever a
solucao do problema. Um programa transforma dados de entrada em resultados de
saida seguindo passos bem definidos.

## Roteiro para pensar em um problema

Para cada exercicio, anote:

1. **Objetivo:** o que o programa precisa resolver?
2. **Entradas:** quais dados serao fornecidos?
3. **Saidas:** o que precisa ser apresentado?
4. **Regras:** como as entradas se transformam na resposta?
5. **Exemplo manual:** aplique as regras a um caso pequeno, sem computador.
6. **Algoritmo:** escreva os passos em linguagem comum ou pseudocodigo.
7. **Testes:** experimente um caso normal e casos de limite.

Se ainda nao conseguimos explicar os passos, ainda nao e hora de traduzir para
C.

## Exemplo: somar dois numeros

**Objetivo:** calcular a soma de dois numeros.

- Entradas: dois numeros, `a` e `b`.
- Saida: a soma dos numeros.
- Regra: `soma = a + b`.

Teste manual com `a = 4` e `b = 7`:

```text
soma = 4 + 7
soma = 11
```

Pseudocodigo:

```text
ler a
ler b
soma <- a + b
mostrar soma
```

As palavras `ler` e `mostrar` descrevem o que o programa faz, sem depender
ainda de `scanf`, `printf` ou de qualquer sintaxe de C.

## Exercicios para planejar

Para cada exercicio, preencha o roteiro acima e teste os passos manualmente.
Por enquanto, nao escreva codigo C.

1. **Soma:** ler dois numeros e mostrar a soma.
2. **Media:** ler tres notas e calcular a media aritmetica.
3. **Conversao de tempo:** dado um total de segundos, determinar quantos
   minutos e segundos restam.
4. **Par ou impar:** determinar se um numero inteiro e par ou impar.

Quando a logica estiver clara, podemos escolher um exercicio e traduzir cada
passo para C, justificando includes, variaveis, funcoes e `main`.

## Exercicios

- [Busca linear](exercicios/01-busca-linear/): descobrir se um valor aparece
  em uma sequencia, primeiro planejando a solucao sem escrever codigo.
