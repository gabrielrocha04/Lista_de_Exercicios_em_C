#include <stdio.h>

int main() {
    float precoEtiqueta, valorFinal;
    int condicao;

    printf("Digite o preco de etiqueta: ");
    scanf("%f", &precoEtiqueta);
    printf("Digite o codigo da condicao de pagamento: ");
    scanf("%d", &condicao);

    if (condicao == 1) {
        valorFinal = precoEtiqueta * 0.90;
    } else if (condicao == 2) {
        valorFinal = precoEtiqueta * 0.95;
    } else if (condicao == 3) {
        valorFinal = precoEtiqueta;
    } else if (condicao == 4) {
        valorFinal = precoEtiqueta * 1.10;
    } else {
        printf("Condicao de pagamento invalida\n");
        return 0;
    }

    printf("Valor a ser pago: %.2f\n", valorFinal);

    return 0;
}
