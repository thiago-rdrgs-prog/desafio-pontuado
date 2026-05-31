#include <stdio.h>
int main() {
    int n;

    do {
        printf("Digite o valor de N (maior ou igual a 2): ");
        scanf("%d", &n);
        
        if (n < 2) {
            printf("Valor invalido! O valor deve ser pelo menos 2.\n\n");
        }
    } while (n < 2);

    for (int i = 1; i <= n; i++) {
        
        for (int espaco = 1; espaco <= (n - i); espaco++) {
        }
        
        for (int j = 1; j <= i; j++) {
            printf("%d ", j);
        }
        
        for (int j = i - 1; j >= 1; j--) {
            printf("%d ", j);
        }
        
        printf("\n");
    }

    return 0;
}