#include <stdio.h>
#include <stdlib.h> 
#include <time.h>   
#define TAMANHO_VETOR 100 
#define LIMITE_MIN 1      
#define LIMITE_MAX 1000   

void gerar_vetor_aleatorio_ponteiros(int *vetor_inicio, int tamanho, int min, int max);
void trocar_valores(int *ptr_a, int *ptr_b);
void bubble_sort_ponteiros(int *vetor_inicio, int tamanho);
void imprimir_vetor(int *vetor, int tamanho);

int main() {
    int numeros[TAMANHO_VETOR];

    srand(time(NULL));

    gerar_vetor_aleatorio_ponteiros(numeros, TAMANHO_VETOR, LIMITE_MIN, LIMITE_MAX);
    
    printf("Vetor gerado:\n");
    imprimir_vetor(numeros, TAMANHO_VETOR);

    
    bubble_sort_ponteiros(numeros, TAMANHO_VETOR);

    printf("Vetor Ordenado:\n");
    imprimir_vetor(numeros, TAMANHO_VETOR);

    return 0;
}

void gerar_vetor_aleatorio_ponteiros(int *vetor_inicio, int tamanho, int min, int max) {
    int i;
    int range = max - min + 1; 
    
    int *ptr_atual = vetor_inicio;
    
    for (i = 0; i < tamanho; i++) {
        *ptr_atual = min + (rand() % range); 
        ptr_atual++; 
    }
}

void trocar_valores(int *ptr_a, int *ptr_b) {
    int temp;
    temp = *ptr_a; 
    *ptr_a = *ptr_b; 
    *ptr_b = temp; 
}

void bubble_sort_ponteiros(int *vetor_inicio, int tamanho) {
    int i, trocado;
    int *ptr_atual; 

    for (i = 0; i < tamanho - 1; i++) {
        trocado = 0; 
        for (int j = 0; j < tamanho - 1 - i; j++) {
            ptr_atual = vetor_inicio + j; 
            if (*ptr_atual > *(ptr_atual + 1)) {
                trocar_valores(ptr_atual, ptr_atual + 1);
                trocado = 1;
            }
        }
        if (trocado == 0) {
            break;
        }
    }
}

void imprimir_vetor(int *vetor, int tamanho) {
    int i;
    printf("[");
    for (i = 0; i < tamanho; i++) {
        printf("%d", *vetor); 
        if (i < tamanho - 1) {
            printf(", ");
        }
        vetor++;
        if ((i + 1) % 15 == 0 && i < tamanho - 1) {
            printf("\n ");
        }
    }
    printf("]\n");
}