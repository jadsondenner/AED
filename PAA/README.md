# Projeto e Analise de Algoritmos

Trilha para estudar como projetar algoritmos, justificar sua corretude e
analisar seus custos de tempo e memoria.

## Escopo

Enquanto `AED-I/` e `AED-II/` organizam exercicios por estruturas de dados e
familias de algoritmos, esta trilha enfatiza as tecnicas usadas para construir
solucoes e avaliar sua eficiencia. Um mesmo algoritmo pode aparecer nas duas
trilhas, mas aqui o foco sera a analise e a justificativa das escolhas.

## Organizacao sugerida

1. **Fundamentos de analise:** definir o tamanho da entrada, contar operacoes
   e estudar ordens de crescimento.
2. **Analise de algoritmos:** comparar casos melhor, medio e pior e usar as
   notacoes `O`, `Omega` e `Theta`.
3. **Recorrencias:** modelar e resolver o custo de algoritmos recursivos.
4. **Projeto de algoritmos:** estudar divisao e conquista e outras estrategias.
5. **Corretude:** usar invariantes, inducao e provas para justificar solucoes.

## Primeiro estudo

- [Analisando a busca binaria](01-fundamentos-de-analise/README.md): contar
  iteracoes, comparar com a busca linear e distinguir o custo da busca do
  custo total do programa.

## Convencoes

Cada topico pode conter exercicios numerados com um `README.md` descrevendo o
problema, as entradas, as saidas e a analise esperada. Quando houver uma
implementacao em C, inclua tambem o codigo e um `Makefile`, seguindo
`templates/exercicio-c/`.
