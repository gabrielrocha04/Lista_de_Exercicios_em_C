#include <stdio.h>
void minhaStrcpy(char *destino, char *origem){
    int i=0;
    while(origem[i] != '\0'){ destino[i] = origem[i]; i++; }
    destino[i] = '\0';
}

int main(){
    char origem[100], destino[100];
    printf("Digite um texto: ");
    fgets(origem, 100, stdin);
    minhaStrcpy(destino, origem);
    printf("Copia: %s", destino);
    return 0;
}
