#include <stdio.h>
void calculaVetor(int v[], int tam, float *media, int *menor, int *maior){
    int soma = 0;
    *menor = *maior = v[0];

    for(int i=0; i<tam-1; i++){
        soma += v[i];
        if(v[i] < *menor) *menor = v[i];
        if(v[i] > *maior) *maior = v[i];
    }
    *media = (float)soma/(tam-1);
}

int main(){
    int v[10], tam;
    printf("Quantos numeros? ");
    scanf("%d", &tam);

    for(int i=0; i<tam; i++){
        printf("Valor %d: ", i+1);
        scanf("%d", &v[i]);
    }

    float media; int menor, maior;
    calculaVetor(v, tam, &media, &menor, &maior);

    printf("Media: %.2f\n", media);
    printf("Menor: %d\n", menor);
    printf("Maior: %d\n", maior);
    return 0;
}
