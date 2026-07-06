#include <stdio.h>
int main(){
    float m[5][3];
    int i, j;
    float somaCol = 0, somaLin = 0;
    int contCol = 0, contLin = 0;

    for(i=0; i<5; i++)
        for(j=0; j<3; j++){
            printf("m[%d][%d]: ", i, j);
            scanf("%f", &m[i][j]);
        }

    // colunas pares (0 e 2)
    for(j=0; j<3; j+=2)
        for(i=0; i<5; i++){ somaCol += m[i][j]; contCol++; }

    // linhas impares (1 e 3)
    for(i=1; i<5; i+=2)
        for(j=0; j<3; j++){ somaLin += m[i][j]; contLin++; }

    printf("Diferenca: %.2f\n", (somaCol/contCol) - (somaLin/contLin));
    return 0;
}
