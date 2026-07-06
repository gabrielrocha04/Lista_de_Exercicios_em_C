#include <stdio.h>
#include <math.h>
int main(){
    float n1, n2;
    printf("Primeiro numero: ");
    scanf("%f", &n1);
    printf("Segundo numero: ");
    scanf("%f", &n2);

    printf("Soma: %.2f\n", n1+n2);
    printf("Produto do primeiro pelo quadrado do segundo: %.2f\n", n1*(n2*n2));
    printf("Quadrado do primeiro: %.2f\n", n1*n1);
    printf("Raiz da soma dos quadrados: %.2f\n", sqrt(n1*n1 + n2*n2));
    printf("Seno da diferenca: %.2f\n", sin(n1-n2));
    printf("Modulo do primeiro: %.2f\n", fabs(n1));
    return 0;
}
