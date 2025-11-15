#include <stdio.h>
#include <stdlib.h> 

int* encontrar_primeiro_par(int* vetor, int tamanho) {
    for (int i = 0; i < tamanho; i++) {
        if (*(vetor + i) % 2 == 0) {
            return (vetor + i);
        }
    }
    return NULL;
}

int main() {
    int meu_vetor[] = {3, 7, 11, 4, 9, 2, 5};
    int tamanho = sizeof(meu_vetor) / sizeof(meu_vetor[0]);

    printf("Vetor original: {3, 7, 11, 4, 9, 2, 5}\n");

    int* ptr_par = encontrar_primeiro_par(meu_vetor, tamanho);

    if (ptr_par != NULL) {
        printf("Endereço do primeiro elemento PAR: %p\n", (void*)ptr_par);   
    } else {
        printf("Nenhum elemento par foi encontrado.\n");
    }
    return 0;
}