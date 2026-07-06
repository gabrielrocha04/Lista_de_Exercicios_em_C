#include <stdio.h>
#include <string.h>
int main(){
    char texto[200];
    printf("Digite um texto: ");
    fgets(texto, 200, stdin);

    char *palavra = strtok(texto, " \n");
    while(palavra != NULL){
        printf("%s\n", palavra);
        palavra = strtok(NULL, " \n");
    }
    return 0;
}
