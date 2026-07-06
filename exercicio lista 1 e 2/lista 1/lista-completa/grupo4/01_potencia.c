#include <stdio.h>
double potencia(double x, int n){
    double r = 1;
    for(int i=0; i<n; i++) r *= x;
    return r;
}

int main(){
    double x; int n;
    printf("x: "); scanf("%lf", &x);
    printf("n: "); scanf("%d", &n);
    printf("Resultado: %.2lf\n", potencia(x, n));
    return 0;
}
