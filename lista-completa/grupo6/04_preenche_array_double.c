#include <stdio.h>
void preenche(double v[], int n){
    for(int i=0; i<n; i++){
        printf("Valor %d: ", i+1);
        scanf("%lf", &v[i]);
    }
}

int main(){
    double v[100];
    int n;
    printf("Quantos valores? ");
    scanf("%d", &n);

    preenche(v, n);

    printf("Valores: ");
    for(int i=0; i<n; i++) printf("%.2lf ", v[i]);
    printf("\n");
    return 0;
}
