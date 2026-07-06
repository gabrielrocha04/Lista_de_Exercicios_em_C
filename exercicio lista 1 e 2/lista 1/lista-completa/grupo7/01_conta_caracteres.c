#include <stdio.h>
#include <ctype.h>
int main(){
    char texto[81];
    int total=0, pontos=0, num=0, minus=0;

    printf("Digite um texto: ");
    fgets(texto, 81, stdin);

    for(int i=0; texto[i]!='\0' && texto[i]!='\n'; i++){
        total++;
        if(ispunct(texto[i])) pontos++;
        if(isdigit(texto[i])) num++;
        if(islower(texto[i])) minus++;
    }

    printf("Caracteres: %d\n", total);
    printf("Pontuacao: %d\n", pontos);
    printf("Numeros: %d\n", num);
    printf("Minusculas: %d\n", minus);
    return 0;
}
