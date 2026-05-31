#include <stdio.h>
int main() {
    int tamanho, opcao;

    printf("Digite o tamanho do lado do quadrado: ");
    scanf("%d", &tamanho);

    do {
        printf("\nComo deseja apresentar o quadrado?\n");
        printf("1 - Preenchido\n");
        printf("2 - Vazado\n");
        printf("Escolha uma opcao: ");
        scanf("%d", &opcao);

        if (opcao != 1 && opcao != 2) {
            printf("Opcao invalida! Tente novamente.\n");
        }
    } while (opcao != 1 && opcao != 2);

    printf("\n");

    for (int i = 1; i <= tamanho; i++) {
        for (int j = 1; j <= tamanho; j++) {
            
            if (opcao == 1) {
                printf("*");
            } else {
                if (i == 1 || i == tamanho || j == 1 || j == tamanho) {
                    printf("*");
                } else {
                    printf(" "); 
                }
            }
        }
        printf("\n");
    }

    return 0;
}