#include <stdio.h>

int fatRecursivo(int n){
    if(n <= 1) return 1;
    return n * fatRecursivo(n-1);
}

int fatLaco(int n){
    int r = 1;
    for(int i=1; i<=n; i++) r *= i;
    return r;
}

int main(){
    int n;
    printf("Digite um numero: ");
    scanf("%d", &n);
    printf("Recursivo: %d\n", fatRecursivo(n));
    printf("Com laco: %d\n", fatLaco(n));
    return 0;
}
