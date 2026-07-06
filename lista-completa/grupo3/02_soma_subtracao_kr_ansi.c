#include <stdio.h>

#define ANSI // troca pra KR se quiser testar do outro jeito

#ifdef ANSI
int soma(int a, int b);
int subtracao(int a, int b);
#endif

#ifdef KR
int soma();
int subtracao();
#endif

int main(){
    int n1, n2;
    printf("Digite dois numeros: ");
    scanf("%d %d", &n1, &n2);

    printf("Soma: %d\n", soma(n1, n2));
    printf("Subtracao: %d\n", subtracao(n1, n2));
    return 0;
}

#ifdef ANSI
int soma(int a, int b){ return a+b; }
int subtracao(int a, int b){ return a-b; }
#endif

#ifdef KR
int soma(a, b) int a, b; { return a+b; }
int subtracao(a, b) int a, b; { return a-b; }
#endif
