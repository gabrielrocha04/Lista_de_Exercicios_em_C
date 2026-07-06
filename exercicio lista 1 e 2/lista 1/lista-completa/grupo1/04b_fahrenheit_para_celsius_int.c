#include <stdio.h>
int main(){
    int f, c;
    printf("Fahrenheit: ");
    scanf("%d", &f);
    c = (f - 32) * (5/9); // aqui 5/9 = 0, entao c sempre vai dar 0
    printf("Celsius: %d\n", c);
    return 0;
}
