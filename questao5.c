#include <stdio.h>

int main() {
    int altura;

    printf("Digite a altura do Triangulo de Pascal: ");
    scanf("%d", &altura);

    printf("\n");

    for (int i = 0; i < altura; i++) {
        
        for (int espaco = 0; espaco < (altura - i - 1); espaco++) {
            printf("  "); 
        }

        long valor = 1;

        for (int j = 0; j <= i; j++) {
            printf("%4ld", valor); 

            valor = valor * (i - j) / (j + 1);
        }

        printf("\n");
    }

    return 0;
}