#include <stdio.h>
void calcula(int a, int b, int *soma, int *dif, int *prod){
    *soma = a+b;
    *dif = a-b;
    *prod = a*b;
}

int main(){
    int a, b, soma, dif, prod;
    printf("Digite dois numeros: ");
    scanf("%d %d", &a, &b);

    calcula(a, b, &soma, &dif, &prod);

    printf("Soma: %d\n", soma);
    printf("Diferenca: %d\n", dif);
    printf("Produto: %d\n", prod);
    return 0;
}
