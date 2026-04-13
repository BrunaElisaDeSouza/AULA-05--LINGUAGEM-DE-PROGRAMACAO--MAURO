#include <stdio.h>
#include <math.h>

int main() {
    
    float x,y,r;
   
    printf("digite o primeiro numero: ");
    scanf("%f", &x);
    printf("digite o segundo numero: ");
    scanf("%f", &y);
    
    r = pow  (x, y);
    
    printf("Resultado: %.2f", r);
    
    return 0;
}