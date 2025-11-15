#include <stdio.h>
#include <stdlib.h> 
#include <time.h>  
#define TAMANHO_VETOR 10

void preencher_vetor_float(float* vetor, int tamanho) {
    srand((unsigned int)time(NULL));

    for (int i = 0; i < tamanho; i++) {
        float valor_aleatorio = ((float)rand() / (float)RAND_MAX) * 10.0f;
        *(vetor + i) = valor_aleatorio;
    }
}

void somar_vetor_float(float* vetor, int tamanho, float* resultado_out) {
    float somatorio = 0.0f;

    for (int i = 0; i < tamanho; i++) {
        somatorio += *(vetor + i);
    }
    *resultado_out = somatorio;
}

int main() {
    float meu_vetor[TAMANHO_VETOR];
    float soma_total; 

    preencher_vetor_float(meu_vetor, TAMANHO_VETOR);

    printf("Elementos do vetor de float:\n");
    for (int i = 0; i < TAMANHO_VETOR; i++) {
        printf("Vetor[%d]: %.4f\n", i, meu_vetor[i]);
    }

    somar_vetor_float(meu_vetor, TAMANHO_VETOR, &soma_total);

    printf("Soma Total (por referência): %.4f\n", soma_total);

    return 0;
}