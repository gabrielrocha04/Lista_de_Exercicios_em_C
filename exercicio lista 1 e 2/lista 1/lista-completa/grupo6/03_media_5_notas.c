#include <stdio.h>
float media(float notas[5]){
    float soma = 0;
    for(int i=0; i<5; i++) soma += notas[i];
    return soma/5;
}

int main(){
    float notas[5];
    for(int i=0; i<5; i++){
        printf("Nota %d: ", i+1);
        scanf("%f", &notas[i]);
    }
    printf("Media: %.2f\n", media(notas));
    return 0;
}
