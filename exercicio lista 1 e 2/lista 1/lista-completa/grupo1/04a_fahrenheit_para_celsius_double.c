#include <stdio.h>
int main(){
    double f, c;
    printf("Fahrenheit: ");
    scanf("%lf", &f);
    c = (f - 32.0) * (5.0/9.0);
    printf("Celsius: %.2lf\n", c);
    return 0;
}
