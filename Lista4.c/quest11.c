#include <stdio.h>
#include <stdlib.h> 
#include <time.h> 
#define N 5 

void preencher_vetor(int *vetor, int tamanho) {
    for (int i = 0; i < tamanho; i++) {
        *(vetor + i) = rand() % tamanho; 
    }
}

void zerar_matriz(int (*matriz)[N], int tamanho) {
    int *p = (int *)matriz; 
    for (int i = 0; i < tamanho * tamanho; i++) {
        *(p + i) = 0;
    }
}

void imprimir_vetor(const char *nome, int *vetor, int tamanho) {
    printf("Vetor %s: ", nome);
    for (int i = 0; i < tamanho; i++) {
        printf("%d ", *(vetor + i));
    }
    printf("\n");
}

void imprimir_matriz(const char *nome, int (*matriz)[N], int tamanho) {
    printf("\nMatriz %s de Ocorrencias (%dx%d):\n", nome, tamanho, tamanho);
    for (int i = 0; i < tamanho; i++) {
        for (int j = 0; j < tamanho; j++) {
            printf("%3d ", *(*(matriz + i) + j)); 
        }
        printf("\n");
    }
}

int main() {
    srand(time(NULL));

    int X[N]; 
    int Y[N];
    int M[N][N]; 
    
    zerar_matriz(M, N);
    preencher_vetor(X, N);
    preencher_vetor(Y, N);
    
    printf("N = %d\n", N);
    imprimir_vetor("X", X, N);
    imprimir_vetor("Y", Y, N);

    for (int k = 0; k < N; k++) {
        int i = *(X + k); 
        int j = *(Y + k); 
        *(*(M + i) + j) += 1;
    }
    
    imprimir_matriz("M", M, N);
    
    return 0;
}