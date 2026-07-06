#include <stdio.h>
int main(){
    float v1, v2, r;
    char op;

    printf("Primeiro valor: ");
    scanf("%f", &v1);
    printf("Operador (+ - * /): ");
    scanf(" %c", &op);
    printf("Segundo valor: ");
    scanf("%f", &v2);

    switch(op){
        case '+': r = v1+v2; break;
        case '-': r = v1-v2; break;
        case '*': r = v1*v2; break;
        case '/': r = v1/v2; break;
        default:
            printf("operador invalido\n");
            return 0;
    }

    printf("%.2f %c %.2f = %.2f\n", v1, op, v2, r);
    return 0;
}
