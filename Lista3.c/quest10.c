#include <stdio.h>
#include <stdlib.h> 
#include <time.h>
#define LINHAS 5
#define COLUNAS 5
#define LIMITE_MAX 100 

void gerar_e_exibir_matriz(int matriz[LINHAS][COLUNAS]) {
    int i, j;
    
    srand(time(NULL));

    printf("Matriz Gerada Aleatoriamente (%dx%d)\n", LINHAS, COLUNAS);
    
    for (i = 0; i < LINHAS; i++) {
        for (j = 0; j < COLUNAS; j++) {
            matriz[i][j] = rand() % LIMITE_MAX;
            printf("%4d", matriz[i][j]); 
        }
        printf("\n");
    }
}

int contar_ocorrencias(int matriz[LINHAS][COLUNAS], int x) {
    int i, j;
    int contador = 0;

    for (i = 0; i < LINHAS; i++) {
        for (j = 0; j < COLUNAS; j++) {
            if (matriz[i][j] == x) {
                contador++; 
            }
        }
    }
    return contador;
}


int main() {
    int matriz[LINHAS][COLUNAS];
    int valor_x;
    int ocorrencias;

    gerar_e_exibir_matriz(matriz);

    printf("Digite o valor inteiro X que deseja buscar na matriz (0 a %d): ", LIMITE_MAX - 1);
    
    if (scanf("%d", &valor_x) != 1) {
        printf("Entrada invalida. O programa sera encerrado.\n");
        return 1;
    }

    ocorrencias = contar_ocorrencias(matriz, valor_x);
    printf("\nResultado da Busca:\n");
    printf("O valor %d apareceu **%d** vezes na matriz.\n", valor_x, ocorrencias);

    return 0;
}