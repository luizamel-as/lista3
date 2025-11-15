#include <stdio.h>
#include <stdlib.h> 
#include <time.h>  
#include <string.h> 
#define TAMANHO_VETOR 15
#define VALOR_MAXIMO 20

int comparar_inteiros(const void *a, const void *b) {
    return (*(int*)a - *(int*)b);
}

void preencher_vetor(int* vetor, int tamanho) {
    srand((unsigned int)time(NULL));
    for (int i = 0; i < tamanho; i++) {
        *(vetor + i) = (rand() % VALOR_MAXIMO) + 1;
    }
}

void imprimir_vetor(const int* vetor, int tamanho) {
    printf("[ ");
    for (int i = 0; i < tamanho; i++) {
        printf("%d%s", *(vetor + i), (i == tamanho - 1) ? "" : ", ");
    }
    printf(" ]\n");
}

float calcular_media(const int* vetor, int tamanho) {
    long long soma = 0; 
    for (int i = 0; i < tamanho; i++) {
        soma += *(vetor + i);
    }
    return (float)soma / tamanho;
}

float calcular_mediana(const int* vetor, int tamanho) {
    if (tamanho % 2 != 0) {
        return (float)*(vetor + (tamanho / 2));
    } else {
        int indice1 = (tamanho / 2) - 1;
        int indice2 = (tamanho / 2);
        
        int valor1 = *(vetor + indice1);
        int valor2 = *(vetor + indice2);
        
        return (float)(valor1 + valor2) / 2.0f;
    }
}

int calcular_moda(const int* vetor, int tamanho) {
    if (tamanho == 0) return -1;

    int moda = -1;
    int max_frequencia = 0;
    int frequencia_atual = 0;
    
    int valor_atual = *vetor; 

    for (int i = 0; i < tamanho; i++) {
        int valor_na_posicao = *(vetor + i);
        
        if (valor_na_posicao == valor_atual) {
            frequencia_atual++;
        } else {
            if (frequencia_atual > max_frequencia) {
                max_frequencia = frequencia_atual;
                moda = valor_atual;
            }
            
            valor_atual = valor_na_posicao;
            frequencia_atual = 1; 
        }
    }
    
    if (frequencia_atual > max_frequencia) {
        moda = valor_atual;
    }
    return moda;
}

int main() {
    int vetor_original[TAMANHO_VETOR];
    preencher_vetor(vetor_original, TAMANHO_VETOR);

    printf("Vetor Gerado Aleatoriamente:\n");
    imprimir_vetor(vetor_original, TAMANHO_VETOR);

    float media = calcular_media(vetor_original, TAMANHO_VETOR);
    printf("1. Média Aritmética: %.2f\n", media);

    int* vetor_ordenado = (int*)malloc(TAMANHO_VETOR * sizeof(int));
    if (vetor_ordenado == NULL) {
        perror("Erro na alocação de memória.");
        return 1;
    }
    
    memcpy(vetor_ordenado, vetor_original, TAMANHO_VETOR * sizeof(int));

    qsort(vetor_ordenado, TAMANHO_VETOR, sizeof(int), comparar_inteiros);

    float mediana = calcular_mediana(vetor_ordenado, TAMANHO_VETOR);
    printf("2. Mediana: %.2f\n", mediana);

    int moda = calcular_moda(vetor_ordenado, TAMANHO_VETOR);
    printf("3. Moda: %d\n", moda);
    
    free(vetor_ordenado);
    vetor_ordenado = NULL;

    return 0;
}