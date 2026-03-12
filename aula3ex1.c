#include <stdio.h>

int main() {
    int x, y;
    
    printf("digite um numero:");
    scanf("%d", &x);
    printf("\ndigite mais um numero:");
    scanf("%d", &y);
    printf("\nvalor 1:%d, valor 2:%d", x, y);
    
    if(x == y) {
        printf("\nseus valores são iguais!");
    }
    if(x != y) {
        printf("\nseus valores são diferentes!");
    }
    return 0;
}
    
