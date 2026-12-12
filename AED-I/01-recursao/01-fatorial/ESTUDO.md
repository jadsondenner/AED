# Estudo: fatorial e recursao

Este material acompanha o programa em `main.c`. A ideia e entender tanto o
problema matematico quanto a forma como cada chamada da funcao resolve uma
parte menor do problema.

## 1. O que e fatorial?

O fatorial de um numero inteiro nao negativo `n`, escrito `n!`, e o produto de
todos os inteiros positivos menores ou iguais a `n`.

Por exemplo:

```text
5! = 5 * 4 * 3 * 2 * 1 = 120
```

Outros exemplos:

```text
3! = 3 * 2 * 1 = 6
1! = 1
0! = 1
```

O caso `0! = 1` pode parecer estranho, mas e uma convencao importante em
matematica. Ela faz as regras de contagem e as propriedades do fatorial
funcionarem sem excecoes. Tambem e o ponto em que a definicao recursiva para.

Uma forma compacta de definir o fatorial e:

```text
0! = 1
n! = n * (n - 1)!, para n > 0
```

Por exemplo, usando a segunda regra:

```text
5! = 5 * 4!
   = 5 * 4 * 3!
   = 5 * 4 * 3 * 2!
   = 5 * 4 * 3 * 2 * 1!
   = 5 * 4 * 3 * 2 * 1 * 0!
   = 5 * 4 * 3 * 2 * 1 * 1
   = 120
```

## 2. O que significa recursao?

Recursao e uma tecnica em que uma funcao chama a si mesma para resolver uma
versao menor do mesmo problema. Para funcionar corretamente, ela precisa de:

1. **Caso base:** uma situacao simples cuja resposta ja e conhecida e que
   encerra as chamadas.
2. **Passo recursivo:** uma chamada para uma entrada menor, que aproxima o
   problema do caso base.

No fatorial, a entrada diminui de `n` para `n - 1`. Como `n` e limitado a um
inteiro nao negativo, a sequencia eventualmente chega a zero.

## 3. Como isso aparece no codigo?

Funcao que calcula o fatorial:

```c
unsigned long long fatorial(int n)
{
    if (n == 0)
    {
        return 1;
    }

    return (unsigned long long)n * fatorial(n - 1);
}
```

- `unsigned long long` e o tipo do resultado: um inteiro sem sinal com pelo
  menos 64 bits.
- `int n` e o valor cujo fatorial sera calculado.
- `if (n == 0)` verifica o **caso base**. A funcao devolve `1`, exatamente como
  define `0! = 1`, e nao faz outra chamada.
- `fatorial(n - 1)` e o **passo recursivo**: calcula o fatorial do numero
  anterior.
- O resultado dessa chamada e multiplicado por `n`, implementando
  `n! = n * (n - 1)!`.
- O cast `(unsigned long long)n` converte `n` para o mesmo tipo largo usado no
  resultado antes da multiplicacao.

### Acompanhando `fatorial(5)`

Primeiro, as chamadas descem ate o caso base:

```text
fatorial(5) aguarda 5 * fatorial(4)
fatorial(4) aguarda 4 * fatorial(3)
fatorial(3) aguarda 3 * fatorial(2)
fatorial(2) aguarda 2 * fatorial(1)
fatorial(1) aguarda 1 * fatorial(0)
fatorial(0) devolve 1
```

Depois, as chamadas pendentes terminam de calcular, na ordem inversa:

```text
fatorial(1) = 1 * 1   = 1
fatorial(2) = 2 * 1   = 2
fatorial(3) = 3 * 2   = 6
fatorial(4) = 4 * 6   = 24
fatorial(5) = 5 * 24  = 120
```

Cada chamada fica pausada, aguardando o resultado da chamada menor. Essas
chamadas pendentes ocupam a **pilha de chamadas** do programa.

## 4. Como o programa recebe e valida a entrada?

Em `main`, `int n;` declara a variavel que recebera o numero. A instrucao

```c
if (scanf("%d", &n) != 1)
```

tenta ler um inteiro (`%d`) e guarda o valor no endereco de `n` (`&n`). `scanf`
devolve a quantidade de valores lidos; se nao for exatamente um, o programa
imprime `Entrada invalida` e termina.

Em seguida:

```c
if (n < 0 || n > 20)
```

rejeita numeros negativos e valores maiores que 20. Essa faixa importa porque
o fatorial cresce muito rapidamente: `20!` cabe em `unsigned long long`, mas
`21!` nao. O programa precisa limitar a entrada para evitar um resultado
incorreto por estouro numerico.

Se a entrada estiver valida, esta linha calcula o resultado e o exibe:

```c
printf("%d! = %llu\n", n, fatorial(n));
```

`%d` imprime o valor `n`, e `%llu` imprime o resultado do tipo
`unsigned long long`.

## 5. Custo do algoritmo

Para calcular `n!`, a funcao faz uma chamada para cada valor de `n` ate zero.
Assim:

- **Tempo:** `O(n)`, pois ha aproximadamente `n + 1` chamadas.
- **Espaco adicional:** `O(n)`, pois as chamadas ficam armazenadas na pilha
  ate o caso base ser alcancado.

Uma versao iterativa poderia calcular o mesmo produto com `O(1)` de espaco
adicional, mas aqui usamos recursao para praticar a definicao recursiva.

## 6. Experimente

Compile e execute a partir desta pasta:

```sh
make
./main
```

Digite valores como `0`, `1`, `5` e `20`. Depois, tente `-1` e `21` para
observar a validacao. A entrada `5` deve produzir:

```text
5! = 120
```

## 7. Perguntas para revisar

1. O que aconteceria se a funcao nao tivesse o caso base?
2. Por que cada chamada usa `n - 1`, em vez de chamar `fatorial(n)` novamente?
3. Qual valor e devolvido por `fatorial(0)`?
4. Quantas chamadas a funcao faz ao calcular `fatorial(5)`?
5. Por que a pilha cresce antes de os resultados serem multiplicados?
