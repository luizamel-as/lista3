#include <stdio.h>
#define LINHAS 3
#define COLUNAS 3
int main() {
    int matriz[LINHAS][COLUNAS];
    int i, j;
    
    for (i = 0; i < LINHAS; i++) {
        for (j = 0; j < COLUNAS; j++) {
            printf("Digite o elemento M[%d][%d]: ", i, j);
            if (scanf("%d", &matriz[i][j]) != 1) {
                printf("Erro de leitura. Por favor, digite um numero inteiro.\n");
                return 1;
            }
        }
    }

    for (i = 0; i < LINHAS; i++) {
        for (j = 0; j < COLUNAS; j++) {
            printf("%4d", matriz[i][j]); 
        }
        printf("\n"); 
    }

    printf("Diagonal Principal: [");
    
    for (i = 0; i < LINHAS; i++) {
        printf("%d", matriz[i][i]); 
        if (i < LINHAS - 1) {
            printf(", ");
        }
    }
    printf("]\n");

    return 0;
}