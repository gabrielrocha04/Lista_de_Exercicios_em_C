#include <stdio.h>
void removeCaracter(char *s, char c){
    int j=0;
    char resultado[200];
    for(int i=0; s[i]!='\0'; i++)
        if(s[i] != c) resultado[j++] = s[i];
    resultado[j]='\0';

    for(int i=0; resultado[i]!='\0'; i++) s[i]=resultado[i];
    s[j]='\0';
}

int main(){
    char texto[200], c;
    printf("Digite um texto: ");
    fgets(texto, 200, stdin);
    texto[strcspn(texto,"\n")]='\0';

    printf("Caracter pra remover: ");
    scanf("%c", &c);

    removeCaracter(texto, c);
    printf("Resultado: %s\n", texto);
    return 0;
}
