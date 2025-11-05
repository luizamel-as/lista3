#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <math.h>
#define TAM 3 
#define MAX 20 
int main() {
    int vetor[TAM];
    int i;
    int soma = 0;
    long long produto = 1; 
    
    double media_aritmetica;
    double media_geometrica;

    srand(time(NULL));
    printf("Vetor gerado no intervalo [0, 19]: [");
    
    for (i = 0; i < TAM; i++) {
        vetor[i] = rand() % MAX;
        
        printf("%d", vetor[i]);
        if (i < TAM - 1) {
            printf(", ");
        }
        soma += vetor[i];
        produto *= vetor[i];
    }
    printf("]\n");

    media_aritmetica = (double)soma / TAM;
    media_geometrica = pow((double)produto, 1.0 / TAM);
    
    printf("Media Aritmetica: %.4f\n", media_aritmetica);
    printf("Media Geometrica: %.4f\n", media_geometrica);
    return 0;
}