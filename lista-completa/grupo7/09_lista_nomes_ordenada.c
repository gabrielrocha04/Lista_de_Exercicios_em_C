#include <stdio.h>
#include <string.h>
typedef struct { char preNome[30]; char sobrenome[30]; } Pessoa;

int main(){
    Pessoa p[20];
    char linha[60];
    int n=0, totalLetras=0;

    printf("Digite os nomes (FIM pra parar):\n");
    while(n < 20){
        fgets(linha, 60, stdin);
        linha[strcspn(linha,"\n")]='\0';
        if(strcmp(linha,"FIM")==0) break;

        sscanf(linha, "%s %s", p[n].preNome, p[n].sobrenome);
        totalLetras += strlen(p[n].preNome) + strlen(p[n].sobrenome);
        n++;
    }

    Pessoa temp;
    // ordena por pre-nome
    for(int i=0;i<n-1;i++)
        for(int j=0;j<n-1-i;j++)
            if(strcmp(p[j].preNome, p[j+1].preNome) > 0){ temp=p[j]; p[j]=p[j+1]; p[j+1]=temp; }

    printf("\nPor pre-nome:\n");
    for(int i=0;i<n;i++) printf("%s %s\n", p[i].preNome, p[i].sobrenome);

    // ordena por sobrenome
    for(int i=0;i<n-1;i++)
        for(int j=0;j<n-1-i;j++)
            if(strcmp(p[j].sobrenome, p[j+1].sobrenome) > 0){ temp=p[j]; p[j]=p[j+1]; p[j+1]=temp; }

    printf("\nPor sobrenome:\n");
    for(int i=0;i<n;i++) printf("%s %s\n", p[i].preNome, p[i].sobrenome);

    printf("\nMedia de letras: %.2f\n", (float)totalLetras/n);
    return 0;
}
