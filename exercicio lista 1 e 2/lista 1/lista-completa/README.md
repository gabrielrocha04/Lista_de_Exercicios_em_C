# Lista de Exercícios de Programação - C e Python

Repositório com todos os exercícios resolvidos: a lista de estruturas de
decisão (questões 22 a 28, em C e Python) e os exercícios dos Grupos I ao
VIII (programação básica em C).

## Estrutura

```
lista-completa/
├── exercicios-22-a-28-c/        -> Questões 22 a 28 em C
├── exercicios-22-a-28-python/   -> Questões 22 a 28 em Python
├── grupo1/   -> Programas sequenciais simples
├── grupo2/   -> Explorando comandos de controle de fluxo
├── grupo3/   -> Explorando comandos do pré-processador
├── grupo4/   -> Explorando o uso de funções
├── grupo5/   -> Ponteiros (respostas em .txt)
├── grupo6/   -> Vetores
├── grupo7/   -> Strings
└── grupo8/   -> Passagem de parâmetros e estruturas
```

## Questões 22 a 28

| Nº | Descrição |
|----|-----------|
| 22 | Aprovação de empréstimo bancário |
| 23 | Classificação de produto por código |
| 24 | Potência k^n recursiva usando switch |
| 25 | Verificação de número par ou ímpar |
| 26 | Média de duas notas com mensagem de situação |
| 27 | Média de três notas com exame final |
| 28 | Cálculo de preço conforme condição de pagamento |

## Grupos I a VIII

Exercícios clássicos de C: sequenciais, controle de fluxo, pré-processador,
funções, ponteiros, vetores, strings e estruturas/parâmetros.

## Como compilar e rodar (C)

```bash
gcc grupo1/02_tabuada.c -o tabuada
./tabuada
```

Exercícios que usam `math.h` precisam do `-lm`:

```bash
gcc grupo1/05_operacoes_dois_numeros.c -o operacoes -lm
./operacoes
```

## Como rodar (Python)

```bash
python3 exercicios-22-a-28-python/25_par_impar.py
```

## Observações

- Cada arquivo `.c` e `.py` é independente.
- Nomes seguem o padrão `NN_descricao`, onde NN é o número do exercício.
- O Grupo V não tem código pra compilar, só o arquivo `respostas_ponteiros.txt`
  com o resultado de cada trecho de código do enunciado.
