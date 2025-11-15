#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#define N 4

long long somar_diagonal_principal(int* matriz, int dimensao) {
    long long soma = 0;
    
    for (int i = 0; i < dimensao; i++) {
        int indice_diagonal = i * dimensao + i;
        
        int valor_aleatorio = (rand() % 50) + 1;
        
        *(matriz + indice_diagonal) = valor_aleatorio;
        
        soma += valor_aleatorio;
    }
    return soma;
}

void preencher_e_imprimir_matriz(int* matriz, int dimensao) {
    printf("Matriz Gerada (%d x %d):\n", dimensao, dimensao);
    
    for (int i = 0; i < dimensao; i++) {
        printf("|");
        for (int j = 0; j < dimensao; j++) {
            int indice_plano = i * dimensao + j;
            if (i != j) {
                int valor_aleatorio = (rand() % 50) + 1;
                *(matriz + indice_plano) = valor_aleatorio;
            }
            printf(" %3d ", *(matriz + indice_plano));
        }
        printf("|\n");
    }
}

int main() {
    srand((unsigned int)time(NULL));

    int matriz[N][N];

    long long soma_diagonal = somar_diagonal_principal((int*)matriz, N);

    preencher_e_imprimir_matriz((int*)matriz, N);

    printf("Soma da Diagonal Principal: %lld\n", soma_diagonal);
    
    if (soma_diagonal % 2 == 0) {
        printf("Resultado: A soma é PAR.\n");
    } else {
        printf("Resultado: A soma é ÍMPAR.\n");
    }
    return 0;
}