#include <stdio.h>

int main() {
    float valor, salario, parcela;
    int parcelas;

    printf("Valor do emprestimo: ");
    scanf("%f", &valor);
    printf("Numero de parcelas: ");
    scanf("%d", &parcelas);
    printf("Salario do solicitante: ");
    scanf("%f", &salario);

    parcela = valor / parcelas;

    if (parcela <= salario * 0.30) {
        printf("Emprestimo aprovado!\n");
    } else {
        printf("Emprestimo negado!\n");
    }

    return 0;
}
