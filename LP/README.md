# LP - Logica de Programacao

Espaco para estudar Logica de Programacao na ordem da faculdade. Antes de
escrever codigo em C, vamos entender o problema e descrever a solucao.

Depois de LP, os estudos seguem para `AED-I/` e `AED-II/`, com foco em
algoritmos e estruturas de dados.

## Como pensar em um problema

Para cada exercicio, identifique:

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

- Entradas: dois numeros, `a` e `b`.
- Saida: a soma dos numeros.
- Regra: `soma = a + b`.

Com `a = 4` e `b = 7`, a soma e `11`. Em pseudocodigo:

```text
ler a
ler b
soma <- a + b
mostrar soma
```

`ler` e `mostrar` descrevem as acoes sem depender ainda de funcoes de C como
`scanf` e `printf`.

## Tipos de exercicio

- [Busca](01-busca/): procurar um valor em uma sequencia. Comecaremos pela
  busca linear, resolvendo primeiro a logica.
- [Includes e bibliotecas](02-includes/): entender para que servem os
  cabecalhos e como descobrir quais um programa precisa.
- [Ponteiros](03-ponteiros/): praticar enderecos, desreferenciacao e passagem
  de ponteiros para funcoes em C.

Depois que a logica estiver clara, avancaremos para implementar os exercicios
em C e estudar seus recursos, como variaveis, funcoes e `main`.
