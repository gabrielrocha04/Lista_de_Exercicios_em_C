#include <stdio.h>

int potencia(int k, int n) {
    if (n == 0) {
        return 1;
    }
    return k * potencia(k, n - 1);
}

int main() {
    int k, n, resultado;

    printf("Digite o valor de k: ");
    scanf("%d", &k);
    printf("Digite o valor de n: ");
    scanf("%d", &n);

    switch (n) {
        case 0:
            resultado = 1;
            break;
        default:
            resultado = potencia(k, n);
    }

    printf("Resultado: %d\n", resultado);

    return 0;
}
