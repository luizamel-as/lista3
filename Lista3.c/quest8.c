#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define N_ELEMENTOS 100

void bubble_sort(int vetor[], int tamanho) {
    int i, j, temp;

    for (i = 0; i < tamanho - 1; i++) {
        for (j = 0; j < tamanho - 1 - i; j++) {
            if (vetor[j] > vetor[j + 1]) {
                temp = vetor[j];
                vetor[j] = vetor[j + 1];
                vetor[j + 1] = temp;
            }
        }
    }
}

void exibir_vetor(int vetor[], int tamanho, const char *titulo) {
    printf("\n%s (%d elementos):\n[", titulo, tamanho);
    for (int i = 0; i < tamanho; i++) {
        printf("%d", vetor[i]);
        if (i < tamanho - 1) {
            printf(", ");
        }
        if ((i + 1) % 20 == 0 && i < tamanho - 1) {
            printf("\n ");
        }
    }
    printf("]\n");
}

int main() {
    int vetor[N_ELEMENTOS];
    int limite_min, limite_max;
    int i;

    printf("Digite o limite minimo do intervalo: ");
    if (scanf("%d", &limite_min) != 1) return 1;
    printf("Digite o limite maximo do intervalo: ");
    if (scanf("%d", &limite_max) != 1) return 1;

    if (limite_min >= limite_max) {
        printf("Erro: O limite minimo deve ser menor que o limite maximo.\n");
        return 1;
    }

    srand(time(NULL));
    int amplitude = limite_max - limite_min + 1;

    for (i = 0; i < N_ELEMENTOS; i++) {
        vetor[i] = (rand() % amplitude) + limite_min;
    }
    
    exibir_vetor(vetor, N_ELEMENTOS, "Vetor Original");
    bubble_sort(vetor, N_ELEMENTOS);
    exibir_vetor(vetor, N_ELEMENTOS, "Vetor Ordenado (Bubble Sort)");

    return 0;
}