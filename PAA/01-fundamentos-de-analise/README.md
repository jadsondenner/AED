# Primeiro estudo: busca binaria

## Objetivo

Analisar quantas etapas a busca binaria executa, como esse custo cresce com o
tamanho da entrada e quais condicoes tornam o algoritmo aplicavel.

Neste estudo, nao e necessario reescrever o codigo. Use a implementacao
[iterativa de busca binaria](../../AED-I/02-busca/01-busca-binaria/main.c) como
objeto de analise. Ela procura a primeira ocorrencia de um valor em uma
sequencia ordenada.

## Antes de contar

Defina `N` como a quantidade de numeros na sequencia. Para analisar apenas a
busca, suponha que a sequencia ja esta carregada na memoria e ordenada.

O programa completo tambem le todos os valores e verifica se estao ordenados.
Essas etapas percorrem a entrada e levam `O(N)` tempo. Separe esse custo do
custo do trecho de busca: e possivel que a busca seja `O(log N)` enquanto o
programa completo seja `O(N)` por causa da leitura e da validacao.

## Atividade

Considere a sequencia `1, 2, 3, 4, 5, 6, 7, 8` e procure o valor `8`.

1. Antes de executar o algoritmo, anote `esquerda`, `direita` e `meio`.
2. Em cada iteracao, registre o intervalo restante e o valor consultado em
   `numeros[meio]`.
3. Conte quantas iteracoes o laco executa. O que aconteceu com o tamanho do
   intervalo depois de cada consulta?
4. Repita procurando `1`, um valor ausente menor que `1` e um valor ausente
   maior que `8`. Compare as quantidades de iteracoes.
5. Se o vetor tivesse 16 elementos em vez de 8, voce esperaria duas vezes
   mais iteracoes? Justifique usando como o intervalo muda.

Use uma tabela para registrar os passos:

| Iteracao | Esquerda | Direita | Meio | Valor consultado |
| --- | ---: | ---: | ---: | ---: |
| 1 | 0 | 7 |  |  |

## Comparacao com busca linear

Na busca linear, um valor pode exigir a verificacao de todos os `N` elementos.
Para a busca binaria, cada comparacao permite descartar aproximadamente metade
do intervalo restante.

1. Escreva quantos elementos a busca linear pode verificar no pior caso para
   `N = 8`, `16` e `32`.
2. Para cada tamanho, conte as iteracoes da busca binaria no pior caso,
   considerando tambem valores ausentes.
3. Registre o que acontece com as duas contagens quando `N` dobra.
4. A partir do padrao, indique qual algoritmo cresce linearmente e qual cresce
   logaritmicamente. Explique com suas palavras o que isso significa.

## Memoria

O vetor armazena os dados da entrada e ocupa espaco proporcional a `N`.
Durante a busca iterativa, o algoritmo usa apenas algumas variaveis
(`esquerda`, `direita`, `meio` e `posicao`), independentemente de `N`.

Explique a diferenca entre o espaco usado para guardar a entrada e o espaco
adicional usado pelo procedimento de busca.

## Conclusao

Complete com suas palavras:

- A busca binaria exige que os dados estejam...
- Uma iteracao consegue descartar...
- O tempo da busca, considerando que os dados ja estao ordenados e disponiveis
  em um vetor, pertence a ordem...
- O espaco adicional da busca iterativa pertence a ordem...
- O programa completo pode ter custo diferente porque...
