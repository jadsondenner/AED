# Projeto e Analise de Algoritmos

Trilha para estudar como projetar algoritmos, justificar sua corretude e
analisar seus custos de tempo e memoria.

## Escopo

Enquanto `AED-I/` e `AED-II/` organizam exercicios por estruturas de dados e
familias de algoritmos, esta trilha enfatiza as tecnicas usadas para construir
solucoes e avaliar sua eficiencia. Um mesmo algoritmo pode aparecer nas duas
trilhas, mas aqui o foco sera a analise e a justificativa das escolhas.

## Organizacao sugerida

- `01-analise-assintotica/`: ordens de crescimento e notacoes `O`, `Omega` e
  `Theta`.
- `02-analise-de-algoritmos/`: contagem de operacoes e casos melhor, medio e
  pior.
- `03-recurrencias/`: modelagem e resolucao de recorrencias.
- `04-divisao-e-conquista/`: projeto de solucoes recursivas e analise de custo.
- `05-corretude/`: invariantes, inducao e provas de corretude.

## Convencoes

Cada topico pode conter exercicios numerados com um `README.md` descrevendo o
problema, as entradas, as saidas e a analise esperada. Quando houver uma
implementacao em C, inclua tambem o codigo e um `Makefile`, seguindo
`templates/exercicio-c/`.
