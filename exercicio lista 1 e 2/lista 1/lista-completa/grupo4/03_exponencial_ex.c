#include <stdio.h>

int main(){
    double x, soma = 1, termo = 1, fat = 1;
    int n = 0;

    printf("Digite x: ");
    scanf("%lf", &x);

    do{
        n++;
        fat *= n;
        termo = 1;
        for(int i=0; i<n; i++) termo *= x;
        termo = termo / fat;
        soma += termo;
    } while(termo > 0.000001 || termo < -0.000001);

    printf("e^x = %.6lf\n", soma);
    return 0;
}
