#include <stdio.h>
#include <string.h>

typedef struct {
    char nome[30];
    char endereco[100];
    char fone[10];
    long int cep;
} Contato;

int main(){
    Contato agenda[100];
    int total = 0, opcao;

    do{
        printf("\n1 - Novo nome\n2 - Ver dados de uma pessoa\n3 - Listar por letra\n4 - Sair\nOpcao: ");
        scanf("%d", &opcao);
        getchar();

        if(opcao == 1 && total < 100){
            printf("Nome: "); fgets(agenda[total].nome, 30, stdin); agenda[total].nome[strcspn(agenda[total].nome,"\n")]='\0';
            printf("Endereco: "); fgets(agenda[total].endereco, 100, stdin); agenda[total].endereco[strcspn(agenda[total].endereco,"\n")]='\0';
            printf("Telefone: "); fgets(agenda[total].fone, 10, stdin); agenda[total].fone[strcspn(agenda[total].fone,"\n")]='\0';
            printf("CEP: "); scanf("%ld", &agenda[total].cep); getchar();
            total++;
        }
        else if(opcao == 2){
            char busca[30];
            printf("Nome pra buscar: ");
            fgets(busca, 30, stdin); busca[strcspn(busca,"\n")]='\0';
            int achou = 0;
            for(int i=0; i<total; i++){
                if(strcmp(agenda[i].nome, busca)==0){
                    printf("%s | %s | %s | %ld\n", agenda[i].nome, agenda[i].endereco, agenda[i].fone, agenda[i].cep);
                    achou = 1;
                }
            }
            if(!achou) printf("Nao achei ninguem com esse nome\n");
        }
        else if(opcao == 3){
            char letra;
            printf("Letra: "); scanf(" %c", &letra); getchar();
            for(int i=0; i<total; i++)
                if(agenda[i].nome[0] == letra) printf("%s\n", agenda[i].nome);
        }

    } while(opcao != 4);

    return 0;
}
