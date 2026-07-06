#include <stdio.h>
int main(){
    int v[10], i, j, aux;

    for(i=0; i<10; i++){
        printf("Valor %d: ", i+1);
        scanf("%d", &v[i]);
    }

    for(i=0; i<9; i++)
        for(j=0; j<9-i; j++)
            if(v[j] > v[j+1]){
                aux = v[j]; v[j] = v[j+1]; v[j+1] = aux;
            }

    printf("Ordenado: ");
    for(i=0; i<10; i++) printf("%d ", v[i]);
    printf("\n");
    return 0;
}
