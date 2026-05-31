#include <stdio.h>
int main() {
    int largura;

    do {
        printf("Digite a largura central do losango (deve ser um numero impar): ");
        scanf("%d", &largura);
        
        if (largura % 2 == 0) {
            printf("Por favor, digite apenas numeros impares para o losango ficar perfeito.\n\n");
        }
    } while (largura % 2 == 0);

    int metade = largura / 2;

    printf("\n");

    for (int i = 0; i <= metade; i++) {
        int qtd_X = 2 * i + 1; 
        int qtd_espacos = metade - i;

        for (int j = 0; j < qtd_espacos; j++) {
            printf(" ");
        }

  
        for (int j = 0; j < qtd_X; j++) {
            printf("X");
        }

        printf("\n");
    }

    for (int i = metade - 1; i >= 0; i--) {
        int qtd_X = 2 * i + 1;
        int qtd_espacos = metade - i;

        for (int j = 0; j < qtd_espacos; j++) {
            printf(" ");
        }

        for (int j = 0; j < qtd_X; j++) {
            printf("X");
        }

        printf("\n");
    }

    return 0;
}