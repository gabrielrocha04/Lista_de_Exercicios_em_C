#include <stdio.h>

int main() {
    float nota1, nota2, nota3, media, notaExame, mediaFinal;

    printf("Digite a nota 1: ");
    scanf("%f", &nota1);
    printf("Digite a nota 2: ");
    scanf("%f", &nota2);
    printf("Digite a nota 3: ");
    scanf("%f", &nota3);

    media = (nota1 + nota2 + nota3) / 3;

    if (media >= 7) {
        printf("Aprovado\n");
    } else if (media >= 3) {
        printf("Voce esta em exame\n");
        printf("Digite a nota do exame: ");
        scanf("%f", &notaExame);

        mediaFinal = (notaExame + media) / 2;
        printf("Media final: %.2f\n", mediaFinal);

        if (mediaFinal >= 5) {
            printf("Aprovado no exame\n");
        } else {
            printf("Reprovado no exame\n");
        }
    } else {
        printf("Reprovado sem direito a exame\n");
    }

    return 0;
}
