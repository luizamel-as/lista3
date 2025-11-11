#include <stdio.h>
#define TAM 5
int main(){
    int vetor[TAM];
    int *pvetor;
    pvetor = vetor;

    for(int i = 0; i < TAM; i++){
        puts("Digite um valor:");
        scanf("%d", pvetor + i);
    }
    
    printf("Vetor: [");
    for(int j = 0; j < TAM; j++){
        printf("%d ", *(pvetor + j));
    }
    printf("]\n");

    printf("Endereços: [");
    for(int k = 0; k < TAM; k++){
        printf("%p ", pvetor + k);
    }
    printf("]\n");

    return 0;
}