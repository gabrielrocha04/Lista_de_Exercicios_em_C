#include <stdio.h>

int main() {
    int codigo;

    printf("Digite o codigo do produto: ");
    scanf("%d", &codigo);

    if (codigo == 1) {
        printf("Alimento nao-perecivel\n");
    } else if (codigo == 2 || codigo == 3 || codigo == 4) {
        printf("Alimento perecivel\n");
    } else if (codigo == 5 || codigo == 6) {
        printf("Vestuario\n");
    } else if (codigo == 7) {
        printf("Higiene pessoal\n");
    } else if (codigo >= 8 && codigo <= 10) {
        printf("Utensilios domesticos\n");
    } else {
        printf("Codigo invalido\n");
    }

    return 0;
}
