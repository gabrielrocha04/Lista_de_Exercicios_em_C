#include <stdio.h>
int main(){
    float n1, n2, media;

    printf("Nota 1 (digite 50 pra sair): ");
    scanf("%f", &n1);

    while(n1 != 50){
        printf("Nota 2: ");
        scanf("%f", &n2);

        media = (n1+n2)/2;
        printf("Media: %.2f\n\n", media);

        printf("Nota 1 (digite 50 pra sair): ");
        scanf("%f", &n1);
    }

    printf("Acabou!\n");
    return 0;
}
