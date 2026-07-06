#include <stdio.h>
int main(){
    int a, b, i;
    printf("Primeiro valor: ");
    scanf("%d", &a);
    printf("Segundo valor: ");
    scanf("%d", &b);

    if(a < b){
        for(i=a; i<=b; i++) printf("%d ", i);
    } else if(a > b){
        for(i=a; i>=b; i--) printf("%d ", i);
    } else {
        printf("valores iguais");
    }
    printf("\n");
    return 0;
}
