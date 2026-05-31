#include <stdio.h>

int main() {
    int n;

    do {
        printf("Digite o valor de N (tamanho da matriz, >= 3): ");
        scanf("%d", &n);
        
        if (n < 3) {
            printf("Erro: O valor de N deve ser pelo menos 3!\n\n");
        }
    } while (n < 3);

    int matriz[n][n];

    int linha_inicio = 0, linha_fim = n - 1;
    int col_inicio = 0, col_fim = n - 1;
    
    int valor = 1;
    int limite = n * n;

    while (valor <= limite) {
        
        for (int i = col_inicio; i <= col_fim && valor <= limite; i++) {
            matriz[linha_inicio][i] = valor++;
        }
        linha_inicio++; 

        for (int i = linha_inicio; i <= linha_fim && valor <= limite; i++) {
            matriz[i][col_fim] = valor++;
        }
        col_fim--; 

        for (int i = col_fim; i >= col_inicio && valor <= limite; i--) {
            matriz[linha_fim][i] = valor++;
        }
        linha_fim--; 

        for (int i = linha_fim; i >= linha_inicio && valor <= limite; i--) {
            matriz[i][col_inicio] = valor++;
        }
        col_inicio++;
    }

    int largura = 0;
    int temp = limite;
    while (temp > 0) {
        largura++;
        temp /= 10;
    }
    largura += 1; 
    printf("\n");

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            printf("%*d", largura, matriz[i][j]);
        }
        printf("\n");
    }

    return 0;
}