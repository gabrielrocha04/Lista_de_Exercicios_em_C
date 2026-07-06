#include <stdio.h>
int contaPalavras(char *s){
    int contador=0, dentro=0;
    while(*s != '\0'){
        if(*s != ' ' && dentro==0){ dentro=1; contador++; }
        else if(*s == ' ') dentro=0;
        s++;
    }
    return contador;
}

int main(){
    char texto[200];
    printf("Digite um texto: ");
    fgets(texto, 200, stdin);
    printf("Palavras: %d\n", contaPalavras(texto));
    return 0;
}
