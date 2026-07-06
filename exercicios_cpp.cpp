// ============================================================
//   LISTA DE EXERCÍCIOS EM C++ — QUESTÕES 1 A 10
//   Instrutor: Filipe Fernandes | Turma: INF 21
//   Disciplina: Modelagem de Software
//
//   COMO COMPILAR E RODAR:
//   g++ exercicios_cpp.cpp -o exercicios -lm
//   ./exercicios
// ============================================================

#include <iostream>   // cin, cout (entrada e saída)
#include <cmath>      // sqrt(), sin(), fabs(), pow()
#include <iomanip>    // setprecision(), fixed (formatação)

using namespace std;  // evita escrever "std::" antes de cout/cin

// ============================================================
// PROTÓTIPOS — declaramos as funções antes do main
// para que o compilador saiba que elas existem
// ============================================================
void exercicio01();
void exercicio02();
void exercicio03();
void exercicio04();
void exercicio05();
void exercicio06();
void exercicio07();
void exercicio08();
void exercicio09();
void exercicio10();
double potencia_recursiva(double k, int n);  // usada no ex06


// ============================================================
// MAIN — menu principal que chama cada exercício
// ============================================================
int main() {
    int opcao;

    do {
        cout << "\n========================================\n";
        cout << "   EXERCICIOS EM C++ — QUESTOES 1 a 10\n";
        cout << "========================================\n";
        cout << "  1  - Consumo do Automóvel\n";
        cout << "  2  - Equação de Einstein (E=mc²)\n";
        cout << "  3  - Média de Quatro Números\n";
        cout << "  4  - Média com Quantidade Variável\n";
        cout << "  5  - Comissão do Vendedor\n";
        cout << "  6  - Potência Recursiva (k^n)\n";
        cout << "  7  - Média Final + Aprovação (C)\n";
        cout << "  8  - Verificador de Idade (C)\n";
        cout << "  9  - Maior de Três Números (C)\n";
        cout << "  10 - Bônus Salarial (C)\n";
        cout << "  0  - Sair\n";
        cout << "----------------------------------------\n";
        cout << "Escolha: ";
        cin  >> opcao;

        switch (opcao) {
            case 1:  exercicio01(); break;
            case 2:  exercicio02(); break;
            case 3:  exercicio03(); break;
            case 4:  exercicio04(); break;
            case 5:  exercicio05(); break;
            case 6:  exercicio06(); break;
            case 7:  exercicio07(); break;
            case 8:  exercicio08(); break;
            case 9:  exercicio09(); break;
            case 10: exercicio10(); break;
            case 0:  cout << "\nAté logo!\n"; break;
            default: cout << "\nOpção inválida!\n";
        }

    } while (opcao != 0);

    return 0;
}


// ============================================================
// EXERCÍCIO 01 — CONSUMO DO AUTOMÓVEL
// ------------------------------------------------------------
// COMO FUNCIONA:
//   1. Lemos a distância percorrida (km) e o combustível (L)
//   2. Calculamos km/litro dividindo distância pelo combustível
//   3. Se o resultado for <= 10, o carro não é econômico
//
// CONCEITOS DE C++ USADOS:
//   - double: tipo para números decimais de alta precisão
//   - cout << : imprime texto na tela (substitui printf do C)
//   - cin >>  : lê dado do teclado (substitui scanf do C)
//   - fixed + setprecision(2): formata com 2 casas decimais
// ============================================================
void exercicio01() {
    double distancia, combustivel, consumo;

    cout << "\n=== EXERCICIO 01 - Consumo do Automovel ===\n";
    cout << "Distancia percorrida (km): ";
    cin  >> distancia;
    cout << "Combustivel gasto (litros): ";
    cin  >> combustivel;

    // Proteção: evita divisão por zero
    if (combustivel <= 0) {
        cout << "Erro: combustivel nao pode ser zero!\n";
        return;   // sai da função sem travar o programa
    }

    consumo = distancia / combustivel;   // calcula km/litro

    cout << fixed << setprecision(2);    // formata para 2 casas
    cout << "Consumo: " << consumo << " km/litro\n";

    // Se consumo até 10, não é econômico
    if (consumo <= 10.0) {
        cout << "Classificacao: Carro NAO e economico.\n";
    } else {
        cout << "Classificacao: Carro economico.\n";
    }
}


// ============================================================
// EXERCÍCIO 02 — EQUAÇÃO DE EINSTEIN (E = mc²)
// ------------------------------------------------------------
// COMO FUNCIONA:
//   1. Definimos a velocidade da luz como constante
//   2. Lemos a massa em kg
//   3. Calculamos Energia = massa × c²
//
// CONCEITOS DE C++ USADOS:
//   - const double: constante (valor que não pode mudar)
//   - Notação científica: 3e8 = 3 × 10^8 = 300.000.000 m/s
//     (convertemos km/s para m/s multiplicando por 1000)
//   - pow(base, expoente): eleva ao quadrado — ou usamos c*c
// ============================================================
void exercicio02() {
    const double VELOCIDADE_LUZ = 300000.0;  // km/s (constante)
    // Para resultado em Joules, convertemos para m/s:
    // 300.000 km/s = 300.000.000 m/s = 3×10^8 m/s
    const double C_MS = 3.0e8;   // velocidade da luz em m/s

    double massa, energia;

    cout << "\n=== EXERCICIO 02 - Equacao de Einstein ===\n";
    cout << "Velocidade da luz: " << VELOCIDADE_LUZ << " km/s (constante)\n";
    cout << "Informe a massa em kg: ";
    cin  >> massa;

    energia = massa * C_MS * C_MS;  // E = m × c²

    cout << fixed << setprecision(2);
    cout << "Massa    : " << massa   << " kg\n";
    cout << "Energia  : " << energia << " Joules\n";
    // Exibe também em notação científica para facilitar leitura
    cout << scientific << setprecision(4);
    cout << "           (" << energia << " J)\n";
    cout << fixed;
}


// ============================================================
// EXERCÍCIO 03 — MÉDIA DE QUATRO NÚMEROS
// ------------------------------------------------------------
// COMO FUNCIONA:
//   1. Declaramos quatro variáveis double para os números
//   2. Lemos cada uma com cin
//   3. Somamos e dividimos por 4 para obter a média
//
// CONCEITOS DE C++ USADOS:
//   - Operações aritméticas básicas: + e /
//   - Importante: (n1+n2+n3+n4) / 4.0 — o 4.0 garante que
//     a divisão seja feita como double, não como inteiro
// ============================================================
void exercicio03() {
    double n1, n2, n3, n4, media;

    cout << "\n=== EXERCICIO 03 - Media de Quatro Numeros ===\n";
    cout << "Digite o 1o numero: "; cin >> n1;
    cout << "Digite o 2o numero: "; cin >> n2;
    cout << "Digite o 3o numero: "; cin >> n3;
    cout << "Digite o 4o numero: "; cin >> n4;

    media = (n1 + n2 + n3 + n4) / 4.0;

    cout << fixed << setprecision(2);
    cout << "Media dos quatro numeros: " << media << "\n";
}


// ============================================================
// EXERCÍCIO 04 — MÉDIA COM QUANTIDADE VARIÁVEL DE NÚMEROS
// ------------------------------------------------------------
// COMO FUNCIONA:
//   1. Não sabemos quantos números o usuário vai digitar
//   2. Usamos um loop while — continua até o usuário digitar 0
//   3. Acumulamos a soma e contamos quantos foram digitados
//   4. No final, média = soma / quantidade
//
// CONCEITOS DE C++ USADOS:
//   - Acumulador: variável soma que vai somando cada número
//   - Contador: variável quantidade que conta as entradas
//   - Loop while com condição de parada (número == 0)
// ============================================================
void exercicio04() {
    double numero, soma = 0.0;
    int    quantidade = 0;

    cout << "\n=== EXERCICIO 04 - Media com Qtd Variavel ===\n";
    cout << "Digite numeros reais (0 para encerrar):\n";

    while (true) {
        cout << "Numero " << (quantidade + 1) << ": ";
        cin  >> numero;

        if (numero == 0) break;  // break sai do loop imediatamente

        soma += numero;     // mesmo que: soma = soma + numero
        quantidade++;       // conta mais um número digitado
    }

    if (quantidade == 0) {
        cout << "Nenhum numero foi digitado.\n";
    } else {
        cout << fixed << setprecision(2);
        cout << "Quantidade de numeros : " << quantidade << "\n";
        cout << "Soma                  : " << soma << "\n";
        cout << "Media                 : " << (soma / quantidade) << "\n";
    }
}


// ============================================================
// EXERCÍCIO 05 — COMISSÃO DO VENDEDOR
// ------------------------------------------------------------
// COMO FUNCIONA:
//   1. Produto vale R$ 45,00 cada unidade
//   2. Lemos quantas unidades o vendedor vendeu
//   3. Calculamos o valor total vendido (unidades × 45)
//   4. Salário fixo = R$ 250,00 por semana
//   5. Se vendeu > R$1000: comissão de 9%
//      Se vendeu <= R$1000: comissão de 5%
//   6. Rendimento total = fixo + comissão
// ============================================================
void exercicio05() {
    const double PRECO_PRODUTO = 45.0;
    const double SALARIO_FIXO = 250.0;
    const double META = 1000.0;

    int    unidades;
    double vendas_brutas, comissao, percentual, rendimento;

    cout << "\n=== EXERCICIO 05 - Comissao do Vendedor ===\n";
    cout << "Preco do produto: R$ " << PRECO_PRODUTO << "\n";
    cout << "Unidades vendidas na semana: ";
    cin  >> unidades;

    vendas_brutas = unidades * PRECO_PRODUTO;

    // Define percentual conforme a meta
    if (vendas_brutas > META) {
        percentual = 0.09;   // 9%
    } else {
        percentual = 0.05;   // 5%
    }

    comissao   = vendas_brutas * percentual;
    rendimento = SALARIO_FIXO + comissao;

    cout << fixed << setprecision(2);
    cout << "------------------------------\n";
    cout << "Unidades vendidas : " << unidades << "\n";
    cout << "Total vendido     : R$ " << vendas_brutas << "\n";
    cout << "Salario fixo      : R$ " << SALARIO_FIXO << "\n";
    cout << "Percentual        : " << (percentual * 100) << "%\n";
    cout << "Comissao          : R$ " << comissao << "\n";
    cout << "RENDIMENTO TOTAL  : R$ " << rendimento << "\n";
}


// ============================================================
// EXERCÍCIO 06 — POTÊNCIA RECURSIVA (k^n)
// ------------------------------------------------------------
// COMO FUNCIONA — RECURSIVIDADE:
//   Uma função recursiva chama a si mesma com um problema
//   menor a cada chamada, até chegar no caso base.
//
//   k^n = k × k^(n-1)     ← chamada recursiva (reduz n em 1)
//   k^0 = 1               ← caso base (para o loop)
//
//   Exemplo: 3^4
//     potencia(3, 4) = 3 × potencia(3, 3)
//     potencia(3, 3) = 3 × potencia(3, 2)
//     potencia(3, 2) = 3 × potencia(3, 1)
//     potencia(3, 1) = 3 × potencia(3, 0)
//     potencia(3, 0) = 1  ← CASO BASE, retorna 1
//     volta: 3×1=3, 3×3=9, 3×9=27, 3×27=81
// ============================================================
double potencia_recursiva(double k, int n) {
    if (n == 0) return 1.0;          // caso base: qualquer número^0 = 1
    return k * potencia_recursiva(k, n - 1);  // chamada recursiva
}

void exercicio06() {
    double k;
    int    n;

    cout << "\n=== EXERCICIO 06 - Potencia Recursiva (k^n) ===\n";
    cout << "Informe k (base): ";    cin >> k;
    cout << "Informe n (expoente, inteiro positivo): "; cin >> n;

    if (n < 0) {
        cout << "Expoente deve ser positivo!\n";
        return;
    }

    double resultado = potencia_recursiva(k, n);
    cout << fixed << setprecision(4);
    cout << k << "^" << n << " = " << resultado << "\n";
}


// ============================================================
// EXERCÍCIO 07 — MÉDIA FINAL E SITUAÇÃO DO ALUNO
// (equivalente ao "programa em C" pedido na questão 7)
// ------------------------------------------------------------
// COMO FUNCIONA:
//   1. Lemos duas notas (avaliações)
//   2. Calculamos a média simples: (nota1 + nota2) / 2
//   3. Se média >= 7: Aprovado; senão: Reprovado
// ============================================================
void exercicio07() {
    double nota1, nota2, media;

    cout << "\n=== EXERCICIO 07 - Media Final do Aluno ===\n";
    cout << "Nota da 1a avaliacao: "; cin >> nota1;
    cout << "Nota da 2a avaliacao: "; cin >> nota2;

    media = (nota1 + nota2) / 2.0;

    cout << fixed << setprecision(2);
    cout << "Media final: " << media << "\n";

    if (media >= 7.0) {
        cout << "Situacao: APROVADO\n";
    } else {
        cout << "Situacao: REPROVADO\n";
    }
}


// ============================================================
// EXERCÍCIO 08 — VERIFICADOR DE IDADE
// (equivalente ao "programa em C" pedido na questão 8)
// ------------------------------------------------------------
// COMO FUNCIONA:
//   1. Lemos a idade como inteiro (int)
//   2. Comparamos com 18
//   3. >= 18: maior de idade; senão: menor de idade
// ============================================================
void exercicio08() {
    int idade;

    cout << "\n=== EXERCICIO 08 - Verificador de Idade ===\n";
    cout << "Informe sua idade: ";
    cin  >> idade;

    if (idade >= 18) {
        cout << "Resultado: MAIOR DE IDADE\n";
    } else {
        cout << "Resultado: MENOR DE IDADE\n";
    }
}


// ============================================================
// EXERCÍCIO 09 — MAIOR DE TRÊS NÚMEROS
// (equivalente ao "programa em C" pedido na questão 9)
// ------------------------------------------------------------
// COMO FUNCIONA:
//   1. Lemos três números inteiros diferentes
//   2. Comparamos usando if/else if em cadeia
//   3. O maior é aquele que é maior que os outros dois
//
// LÓGICA:
//   - Se A > B e A > C → A é o maior
//   - Se B > A e B > C → B é o maior
//   - Caso contrário   → C é o maior
// ============================================================
void exercicio09() {
    int a, b, c;

    cout << "\n=== EXERCICIO 09 - Maior de Tres Numeros ===\n";
    cout << "Primeiro numero  : "; cin >> a;
    cout << "Segundo numero   : "; cin >> b;
    cout << "Terceiro numero  : "; cin >> c;

    int maior;
    if (a > b && a > c) {
        maior = a;
    } else if (b > a && b > c) {
        maior = b;
    } else {
        maior = c;
    }

    cout << "O maior numero e: " << maior << "\n";
}


// ============================================================
// EXERCÍCIO 10 — BÔNUS SALARIAL (empresa XKW)
// (equivalente ao "programa em C" pedido na questão 10)
// ------------------------------------------------------------
// COMO FUNCIONA:
//   1. Lemos o salário atual e o tempo de serviço em anos
//   2. Se tempo >= 5 anos: bônus de 20%
//      Se tempo < 5 anos:  bônus de 10%
//   3. Calculamos o valor do bônus e exibimos
// ============================================================
void exercicio10() {
    double salario, bonus;
    int    tempo_servico;

    cout << "\n=== EXERCICIO 10 - Bonus Salarial (Empresa XKW) ===\n";
    cout << "Salario atual (R$): ";       cin >> salario;
    cout << "Tempo de servico (anos): ";  cin >> tempo_servico;

    double percentual;
    if (tempo_servico >= 5) {
        percentual = 0.20;   // 20% para >= 5 anos
    } else {
        percentual = 0.10;   // 10% para < 5 anos
    }

    bonus = salario * percentual;

    cout << fixed << setprecision(2);
    cout << "------------------------------\n";
    cout << "Salario         : R$ " << salario << "\n";
    cout << "Tempo de servico: " << tempo_servico << " anos\n";
    cout << "Percentual bonus: " << (percentual * 100) << "%\n";
    cout << "Valor do bonus  : R$ " << bonus << "\n";
    cout << "Salario + Bonus : R$ " << (salario + bonus) << "\n";
}

// ============================================================
// FIM DO ARQUIVO
// ============================================================
