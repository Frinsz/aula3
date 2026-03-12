#include <stdio.h>

int main() {
    float nota;
    
    printf("digite sua nota:");
    scanf("%f", &nota);
    
    if( nota >= 9 ) {
        printf("Com %.1f, sua nota foi conceito: A", nota);
        return 0;
    }
    if( nota >= 8) {
        printf("Com %.1f, sua nota foi conceito: B", nota);
        return 0;
    }
    if( nota >= 7 ) {
        printf("Com %.1f, sua nota foi conceito: C", nota);
        return 0;
    }
    if( nota >= 6) {
        printf("Com %.1f, sua nota foi conceito: D", nota);
        return 0;
    }
    if( nota < 6) {
        printf("Com %.1f, sua nota foi conceito: E", nota);
        return 0;
    }
}
    
