#include <stdio.h>
#include <string.h>

int leSimNao(){
    char r[10];
    do{
        printf("Digite SIM ou NAO: ");
        scanf("%s", r);
    } while(strcmp(r,"SIM")!=0 && strcmp(r,"NAO")!=0);

    return strcmp(r,"SIM")==0 ? 1 : 0;
}

int main(){
    printf("Retornou: %d\n", leSimNao());
    return 0;
}
