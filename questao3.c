#include <stdio.h>
int main() {
    int altura, opcao;

    printf("Digite a altura do triangulo: ");
    scanf("%d", &altura);

    do {
        printf("\nComo deseja apresentar o triangulo?\n");
        printf("1 - Preenchido\n");
        printf("2 - Vazado\n");
        printf("Escolha uma opcao: ");
        scanf("%d", &opcao);

        if (opcao != 1 && opcao != 2) {
            printf("Opcao invalida! Tente novamente.\n");
        }
    } while (opcao != 1 && opcao != 2);

    printf("\n");

    for (int i = 1; i <= altura; i++) {
        
        for (int j = 1; j <= i; j++) {
            
            if (opcao == 1) {

                printf("*");
            } else {

                if (j == 1 || i == altura || j == i) {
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