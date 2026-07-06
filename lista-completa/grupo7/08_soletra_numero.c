#include <stdio.h>
int main(){
    int numero;
    char texto[20];
    char *nomes[10] = {"zero","um","dois","tres","quatro","cinco","seis","sete","oito","nove"};

    printf("Digite um numero: ");
    scanf("%d", &numero);
    sprintf(texto, "%d", numero);

    for(int i=0; texto[i]!='\0'; i++){
        printf("%s", nomes[texto[i]-'0']);
        if(texto[i+1]!='\0') printf(", ");
    }
    printf("\n");
    return 0;
}
