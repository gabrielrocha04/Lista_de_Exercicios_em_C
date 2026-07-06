#include <stdio.h>

int mostraOpcoes(){
    int op;
    printf("1) A vista com 10%% de desconto\n");
    printf("2) Em duas vezes\n");
    printf("3) De 3 a 10 vezes com 3%% de juros ao mes\n");
    printf("Opcao: ");
    scanf("%d", &op);
    return op;
}

void opcao1(float total){ printf("A vista: %.2f\n", total*0.90); }
void opcao2(float total){ printf("2x de %.2f\n", total/2); }
void opcao3(float total){
    if(total <= 100){ printf("So vale pra compras acima de 100\n"); return; }
    int parcelas;
    printf("Quantas parcelas (3 a 10)? ");
    scanf("%d", &parcelas);
    float valorComJuros = total * (1 + 0.03*parcelas);
    printf("%dx de %.2f\n", parcelas, valorComJuros/parcelas);
}

int main(){
    float total;
    printf("Total gasto: ");
    scanf("%f", &total);

    int op = mostraOpcoes();
    switch(op){
        case 1: opcao1(total); break;
        case 2: opcao2(total); break;
        case 3: opcao3(total); break;
        default: printf("Opcao invalida\n");
    }
    return 0;
}
