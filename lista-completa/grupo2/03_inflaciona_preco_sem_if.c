#include <stdio.h>
int main(){
    float preco;
    float taxas[2] = {1.10, 1.20};

    printf("Preco do produto: ");
    scanf("%f", &preco);

    int indice = (preco >= 100); // vira 0 ou 1 sozinho, sem if
    preco = preco * taxas[indice];

    printf("Novo preco: %.2f\n", preco);
    return 0;
}
