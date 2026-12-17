# Exercicio 01 - Entrada e saida

## Objetivo

Planeje um programa que leia dois numeros inteiros e mostre a soma deles.
Neste exercicio, o foco e descobrir por que um programa C usa `#include` e
qual cabecalho e necessario para as operacoes de entrada e saida.

Por enquanto, nao escreva o programa completo. Primeiro responda as perguntas
e registre suas conclusoes.

## Conceitos para investigar

- `#include` e uma diretiva processada antes da compilacao. Ela inclui no
  programa as declaracoes fornecidas por um cabecalho.
- Um **cabecalho** (`.h`) descreve funcionalidades que o codigo pode usar,
  como funcoes e seus parametros.
- Uma **biblioteca** fornece implementacoes dessas funcionalidades. O
  cabecalho e a biblioteca estao relacionados, mas nao sao a mesma coisa.
- Nem toda operacao precisa de uma biblioteca: por exemplo, a soma de dois
  inteiros usa um operador da propria linguagem C.

Use esses conceitos como ponto de partida e consulte o material da disciplina,
a documentacao ou a ajuda do compilador para verificar suas respostas.

## Roteiro

1. Quais sao os dados que o programa recebe?
2. Qual resultado ele deve apresentar?
3. Que operacoes o programa precisa realizar para receber os dados e mostrar
   o resultado?
4. Quais nomes de funcoes da biblioteca padrao poderiam realizar essas
   operacoes? Pesquise em qual cabecalho elas sao declaradas.
5. Qual linha `#include` voce colocaria no inicio do arquivo? Justifique cada
   cabecalho escolhido.
6. A expressao que soma os dois numeros precisa de outro cabecalho? Explique.
7. O que voce espera que aconteca se uma funcao for usada sem incluir o
   cabecalho que a declara?

## Verificacao

Quando tiver uma hipotese, escreva uma versao minima do programa e compile-a
com avisos habilitados. Compare os avisos com sua previsao. Depois, remova
temporariamente o cabecalho escolhido e compile de novo: observe o diagnostico
e restaure o arquivo.

Anote:

- o cabecalho escolhido e quais funcoes motivaram a escolha;
- a diferenca entre cabecalho e biblioteca, com suas palavras;
- o que mudou nos diagnosticos do compilador quando o cabecalho foi removido.

Nao copie o diagnostico como explicacao: descreva o que ele significa. O
proximo passo, depois de revisar essa logica, sera implementar o programa
juntos e discutir cada linha.
