#include <stdio.h>
int razao(float a, float b, float *r){
    if(b == 0) return 0;
    *r = a/b;
    return 1;
}

int main(){
    float a, b, r;
    printf("Digite dois numeros: ");
    scanf("%f %f", &a, &b);

    if(razao(a, b, &r))
        printf("Razao: %.2f\n", r);
    else
        printf("Nao da pra dividir por zero!\n");
    return 0;
}
