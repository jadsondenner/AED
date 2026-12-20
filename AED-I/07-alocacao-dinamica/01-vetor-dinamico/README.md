# Vetor de tamanho variavel

## Enunciado

Leia a quantidade de numeros que sera informada, reserve dinamicamente
memoria para armazenar esses numeros e calcule sua soma e media.

Use `malloc` para alocar espaco para o vetor e `free` para liberar essa memoria
antes de encerrar o programa.

## Entrada

- Um inteiro `N`, entre 1 e 1000.
- `N` numeros inteiros.

## Saida

Imprima a soma e a media no formato:

- `Soma: S`
- `Media: M`, com duas casas decimais.

Se `N` estiver fora do intervalo permitido, a entrada estiver incompleta ou
nao for possivel alocar memoria, imprima uma mensagem de erro apropriada.

## Exemplo

```text
Entrada:
4
10 20 30 40

Saida:
Soma: 100
Media: 25.00
```

## Roteiro

1. Por que o tamanho do vetor so pode ser escolhido depois de ler `N`?
2. Qual tamanho deve ser passado a `malloc` para reservar espaco para `N`
   inteiros?
3. O que o programa deve fazer se `malloc` nao conseguir reservar memoria?
4. Por que a soma usa um tipo maior do que o de cada elemento?
5. Em que ponto a memoria deve ser liberada com `free`?
6. Compile com avisos habilitados e teste tambem `N = 1`, valores negativos e
   uma entrada incompleta.

## Conceitos praticados

- `malloc` reserva memoria dinamicamente e devolve um ponteiro para o inicio
  do bloco.
- O ponteiro deve ser verificado antes de acessar o bloco.
- A memoria reservada deve ser liberada com `free` quando nao for mais
  necessaria.
- A quantidade reservada e proporcional a `N`.
