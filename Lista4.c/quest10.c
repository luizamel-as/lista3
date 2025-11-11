#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <string.h> 
#define TAMANHO_X 20   
#define N_LIMITE 10     
#define TAMANHO_F N_LIMITE 

void gerar_vetor_aleatorio(int *vetor, int tamanho, int max_val);
void contar_ocorrencias(const int *vetor_X, int tamanho_X, int *vetor_F, int tamanho_F);
void imprimir_vetor(const char *nome, const int *vetor, int tamanho);

int main() {
    int vetor_X[TAMANHO_X]; 
    int vetor_F[TAMANHO_F]; 

    srand(time(NULL));

    memset(vetor_F, 0, sizeof(int) * TAMANHO_F);

    gerar_vetor_aleatorio(vetor_X, TAMANHO_X, N_LIMITE);

    printf("Vetor X Gerado:\n");
    imprimir_vetor("X", vetor_X, TAMANHO_X);

    contar_ocorrencias(vetor_X, TAMANHO_X, vetor_F, TAMANHO_F);

    printf("Vetor F Resultante:\n");
    imprimir_vetor("F", vetor_F, TAMANHO_F);

    return 0;
}

void gerar_vetor_aleatorio(int *vetor, int tamanho, int max_val) {
    int i;
    int *ptr_atual = vetor; 

    for (i = 0; i < tamanho; i++) {
        *ptr_atual = rand() % max_val; 
        ptr_atual++;
    }
}

void contar_ocorrencias(const int *vetor_X, int tamanho_X, int *vetor_F, int tamanho_F) {
    int i;
    for (i = 0; i < tamanho_X; i++) {
        int valor = vetor_X[i];
        if (valor >= 0 && valor < tamanho_F) {
            vetor_F[valor]++;     
        } 
    }
}

void imprimir_vetor(const char *nome, const int *vetor, int tamanho) {
    int i;
    printf("%s = [", nome);
    for (i = 0; i < tamanho; i++) {
        printf("%d", vetor[i]);
        if (i < tamanho - 1) {
            printf(", ");
        }
    }
    printf("]\n");
}