#include <stdio.h>
int main(){
    int v[10], i, achou = 0;
    float soma = 0;

    for(i=0; i<10; i++){
        printf("Valor %d: ", i+1);
        scanf("%d", &v[i]);
        soma += v[i];
    }

    float media = soma/10;

    for(i=0; i<10; i++)
        if(v[i] == media) achou = 1;

    if(achou) printf("Tem valor igual a media (%.2f)\n", media);
    else printf("Nenhum valor igual a media (%.2f)\n", media);
    return 0;
}
