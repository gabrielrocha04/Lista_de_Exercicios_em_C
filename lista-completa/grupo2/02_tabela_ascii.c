#include <stdio.h>
int main(){
    int i;
    for(i=0; i<=127; i++)
        printf("Decimal: %d  Hexa: %X  Caracter: %c\n", i, i, i);
    return 0;
}
