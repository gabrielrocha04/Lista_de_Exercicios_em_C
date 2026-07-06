#include <stdio.h>
int main(){
    int v[10], i, maior, menor;

    for(i=0; i<10; i++){
        printf("Valor %d: ", i+1);
        scanf("%d", &v[i]);
    }

    maior = menor = v[0];
    for(i=1; i<10; i++){
        if(v[i] > maior) maior = v[i];
        if(v[i] < menor) menor = v[i];
    }

    printf("Maior: %d\n", maior);
    printf("Menor: %d\n", menor);
    return 0;
}
