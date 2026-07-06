#include <stdio.h>
#include <string.h>

void normal(char *s, int i){
    if(s[i] == '\0') return;
    printf("%c", s[i]);
    normal(s, i+1);
}

void inverso(char *s, int i){
    if(i < 0) return;
    printf("%c", s[i]);
    inverso(s, i-1);
}

int main(){
    char texto[100];
    printf("Digite um texto: ");
    fgets(texto, 100, stdin);
    texto[strcspn(texto, "\n")] = '\0';

    printf("Normal: ");
    normal(texto, 0);
    printf("\nInvertido: ");
    inverso(texto, strlen(texto)-1);
    printf("\n");
    return 0;
}
