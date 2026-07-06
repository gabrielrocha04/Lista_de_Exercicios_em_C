#include <stdio.h>
#include <string.h>

typedef struct { char nome[80]; float preco; } PROD;

void leProduto(PROD *p){
    printf("Nome: "); fgets(p->nome, 80, stdin); p->nome[strcspn(p->nome,"\n")]='\0';
    printf("Preco: "); scanf("%f", &p->preco); getchar();
}

void atualizaPreco(PROD *p){
    if(p->preco < 100) p->preco *= 1.05;
}

void imprimeProduto(PROD p){
    printf("%s - R$ %.2f\n", p.nome, p.preco);
}

int main(){
    PROD produtos[20];

    for(int i=0; i<20; i++){
        printf("\nProduto %d:\n", i+1);
        leProduto(&produtos[i]);
    }

    // ordena por nome
    PROD temp;
    for(int i=0; i<19; i++)
        for(int j=0; j<19-i; j++)
            if(strcmp(produtos[j].nome, produtos[j+1].nome) > 0){
                temp = produtos[j]; produtos[j] = produtos[j+1]; produtos[j+1] = temp;
            }

    for(int i=0; i<20; i++) atualizaPreco(&produtos[i]);

    printf("\nLista final:\n");
    for(int i=0; i<20; i++) imprimeProduto(produtos[i]);

    return 0;
}
