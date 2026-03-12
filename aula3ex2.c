#include <stdio.h>

int main() {
    float nota;
    
    printf("digite sua nota:");
    scanf("%f", &nota);
    
    if(nota >= 6) {
        printf("voçê foi aprovado!");
    }
    if( nota < 6) {
        printf("voçê foi reprovado");
    }
    return 0;
}
    
