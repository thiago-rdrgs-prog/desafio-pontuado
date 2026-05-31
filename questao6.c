#include <stdio.h>

int main() {
    int b, l, a;

    do {
        printf("Digite a largura da base da arvore (B - impar >= 3): ");
        scanf("%d", &b);
        
        if (b < 3 || b % 2 == 0) {
            printf("Erro: B deve ser impar e maior ou igual a 3!\n\n");
        }
    } while (b < 3 || b % 2 == 0);

    do {
        printf("Digite a largura do tronco (L - impar, >= 1 e <= %d): ", b / 2);
        scanf("%d", &l);
        
        if (l < 1 || l % 2 == 0 || l > (b / 2)) {
            printf("Erro: L deve ser impar, pelo menos 1 e nao ultrapassar metade de B (%d)!\n\n", b / 2);
        }
    } while (l < 1 || l % 2 == 0 || l > (b / 2));

    do {
        printf("Digite a altura do tronco (A - >= 2 e <= %d): ", b / 2);
        scanf("%d", &a);
        
        if (a < 2 || a > (b / 2)) {
            printf("Erro: A deve ser pelo menos 2 e nao ultrapassar metade de B (%d)!\n\n", b / 2);
        }
    } while (a < 2 || a > (b / 2));

    printf("\n");

    int linhas_folhas = (b / 2) + 1;

    for (int i = 0; i < linhas_folhas; i++) {
        int qtd_asteriscos = 2 * i + 1;
        int qtd_espacos = (b - qtd_asteriscos) / 2;

        for (int j = 0; j < qtd_espacos; j++) {
            printf(" ");
        }

        for (int j = 0; j < qtd_asteriscos; j++) {
            printf("*");
        }
        printf("\n");
    }

    int espacos_tronco = (b - l) / 2;

    for (int i = 0; i < a; i++) {
        for (int j = 0; j < espacos_tronco; j++) {
            printf(" ");
        }

        for (int j = 0; j < l; j++) {
            printf("*");
        }
        printf("\n");
    }

    return 0;
}