#include <stdio.h>
#include <stdlib.h> 

int** encontrar_enderecos_par(int* vetor, int tamanho) {
    int** enderecos = (int**)malloc(2 * sizeof(int*));
    
    enderecos[0] = NULL; 
    enderecos[1] = NULL; 

    int* ptr_atual = vetor;

    for (int i = 0; i < tamanho; i++) {
        if (*(ptr_atual + i) % 2 == 0) {
            int* endereco_par_atual = (ptr_atual + i);

            if (enderecos[0] == NULL) {
                enderecos[0] = endereco_par_atual;
            }
            enderecos[1] = endereco_par_atual;
        }
    }
    return enderecos;
}

int main() {
    int meu_vetor[] = {3, 7, 11, 4, 9, 8, 5, 2, 1};
    int tamanho = sizeof(meu_vetor) / sizeof(meu_vetor[0]);

    printf("Vetor: {3, 7, 11, 4, 9, 8, 5, 2, 1}\n");

    int** resultado = encontrar_enderecos_par(meu_vetor, tamanho);

    if (resultado[0] != NULL) {
        
        int* primeiro_par = resultado[0];

        printf("Endereço do primeiro elemento PAR: %p\n", (void*)primeiro_par);
    
        int* ultimo_par = resultado[1];

        printf("Endereço do último elemento PAR: %p\n", (void*)ultimo_par);
        
    } else {
        printf("Nenhum elemento par foi encontrado no vetor.\n");
    }

    free(resultado);
    resultado = NULL;

    return 0;
}