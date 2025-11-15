#include <stdio.h>
#include <stdlib.h>
#include <float.h> 

void encontrar_min_max(int* vetor, int tamanho, int* min_out, int* max_out) {
    *min_out = *vetor;
    *max_out = *vetor;

    for (int i = 1; i < tamanho; i++) {
        int valor_atual = *(vetor + i);

        if (valor_atual < *min_out) {
            *min_out = valor_atual;
        }

        if (valor_atual > *max_out) {
            *max_out = valor_atual;
        }
    }
}

void normalizar_min_max(int* X, double* X_normalizado, int tamanho, int min_val, int max_val) {
    double denominador = (double)max_val - min_val;

    if (denominador == 0.0) {
        for (int i = 0; i < tamanho; i++) {
            *(X_normalizado + i) = 0.0;
        }
        return;
    }

    for (int i = 0; i < tamanho; i++) {
        int valor_original = *(X + i);
        double numerador = (double)valor_original - min_val;
        *(X_normalizado + i) = numerador / denominador;
    }
}

int main() {
    int vetor_original[] = {10, 20, 3, 50, 15, 5};
    int tamanho = sizeof(vetor_original) / sizeof(vetor_original[0]);

    double vetor_normalizado[tamanho];
    int min_val, max_val;

    printf("Vetor Original X:\n");
    for(int i = 0; i < tamanho; i++) {
        printf("%d ", vetor_original[i]);
    }
    printf("\n");

    encontrar_min_max(vetor_original, tamanho, &min_val, &max_val);

    normalizar_min_max(vetor_original, vetor_normalizado, tamanho, min_val, max_val);

    printf("Vetor Normalizado X':\n");
    for (int i = 0; i < tamanho; i++) {
        printf("%.4f\n", *(vetor_normalizado + i));
    }

    return 0;
}