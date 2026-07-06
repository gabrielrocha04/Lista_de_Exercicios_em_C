#include <stdio.h>
#include <string.h>
void insere(char *s, char c, int pos){
    int tam = strlen(s);
    for(int i=tam; i>pos; i--) s[i] = s[i-1];
    s[pos] = c;
    s[tam+1] = '\0';
}

int main(){
    char texto[200];
    char c;
    int pos;

    printf("Digite um texto: ");
    fgets(texto, 200, stdin);
    texto[strcspn(texto,"\n")]='\0';

    printf("Caracter: "); scanf(" %c", &c);
    printf("Posicao: "); scanf("%d", &pos);

    insere(texto, c, pos);
    printf("Resultado: %s\n", texto);
    return 0;
}
