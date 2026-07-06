#include <stdio.h>
char* primeiroEspaco(char *s){
    while(*s != '\0'){
        if(*s == ' ') return s;
        s++;
    }
    return NULL;
}

int main(){
    char texto[200];
    printf("Digite um texto: ");
    fgets(texto, 200, stdin);

    char *r = primeiroEspaco(texto);
    if(r != NULL) printf("Resto da string: %s\n", r);
    else printf("Nao tem espaco\n");
    return 0;
}
