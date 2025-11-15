#include <stdio.h>
#include <stdlib.h>
#define LINHAS 3
#define COLUNAS 4

void binarizar_matriz(const int* M, int* S, int linhas, int colunas, int limiar) {
    int tamanho_total = linhas * colunas;

    for (int i = 0; i < tamanho_total; i++) {
        int valor_M = *(M + i);
        if (valor_M > limiar) {
            *(S + i) = 1;
        } else {
            *(S + i) = 0;
        }
    }
}

void imprimir_matriz(const int* matriz, int linhas, int colunas, const char* nome) {
    printf("Matriz %s (%dx%d):\n", nome, linhas, colunas);
    for (int i = 0; i < linhas; i++) {
        printf("|");
        for (int j = 0; j < colunas; j++) {
            int indice = i * colunas + j;
            printf(" %2d ", *(matriz + indice));
        }
        printf("|\n");
    }
}

int main() {
    int matriz_M[LINHAS][COLUNAS] = {
        {5, 12, 1, 8},
        {15, 6, 20, 3},
        {9, 4, 11, 7}
    };

    int matriz_S[LINHAS][COLUNAS];
    
    int limiar_t = 10;
    
    imprimir_matriz((const int*)matriz_M, LINHAS, COLUNAS, "M (Original)");
    printf("Limiar (t) utilizado: %d\n", limiar_t);

    binarizar_matriz((const int*)matriz_M, (int*)matriz_S, LINHAS, COLUNAS, limiar_t);

    printf("Matriz S (Binarizada):\n");
    imprimir_matriz((const int*)matriz_S, LINHAS, COLUNAS, "S (Binarizada)");

    return 0;
}