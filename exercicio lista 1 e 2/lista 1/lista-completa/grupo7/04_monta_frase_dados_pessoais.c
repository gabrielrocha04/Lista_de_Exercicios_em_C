#include <stdio.h>
#include <string.h>
int main(){
    char nome[50], endereco[100], fone[20], frase[300];
    int idade;

    printf("Nome: "); fgets(nome, 50, stdin); nome[strcspn(nome,"\n")]='\0';
    printf("Endereco: "); fgets(endereco, 100, stdin); endereco[strcspn(endereco,"\n")]='\0';
    printf("Telefone: "); fgets(fone, 20, stdin); fone[strcspn(fone,"\n")]='\0';
    printf("Idade: "); scanf("%d", &idade);

    sprintf(frase, "Seu nome e %s, voce tem %d anos, mora na rua %s e seu telefone e %s.",
            nome, idade, endereco, fone);

    printf("%s\n", frase);
    return 0;
}
