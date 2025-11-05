#include <stdio.h>
int main(){
    float vetor[15];

    for ( int i = 0; i < 15; i++){
        printf("Digite um valor:");
        scanf("%f", &vetor[i]);
    }

    float maior = vetor[0];
    float menor = vetor[0];

    for (int i = 0; i < 15; i++){
        if (vetor[i] > maior){
            maior = vetor[i];
        }
        if (vetor[i] < menor) {
            menor = vetor[i];
        }
    }
    printf("Maior: %.2f\n", maior);
    printf("Menor: %.2f\n", menor);
    printf("Soma: %.2f\n", maior + menor);
    return 0;
}