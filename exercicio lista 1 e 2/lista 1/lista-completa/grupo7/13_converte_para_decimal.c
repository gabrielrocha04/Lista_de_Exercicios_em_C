#include <stdio.h>
#include <string.h>
int conv2dec(char *numero, int base){
    int resultado = 0;
    for(int i=0; numero[i]!='\0'; i++)
        resultado = resultado*base + (numero[i]-'0');
    return resultado;
}

int main(){
    char numero[20];
    int base;
    printf("Numero: "); scanf("%s", numero);
    printf("Base: "); scanf("%d", &base);
    printf("Decimal: %d\n", conv2dec(numero, base));
    return 0;
}
