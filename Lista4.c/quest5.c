#include <stdio.h>
#define MAX_TAMANHO 100 
int calcular_comprimento(const char *str);

int main() {
    char minha_string[MAX_TAMANHO];
    int comprimento;

    printf("Digite uma string:\n");
    
    if (fgets(minha_string, MAX_TAMANHO, stdin) == NULL) {
        printf("Erro na leitura.\n");
        return 1;
    }

    comprimento = calcular_comprimento(minha_string);

    
    if (comprimento > 0 && minha_string[comprimento - 1] == '\n') {
        minha_string[comprimento - 1] = '\0'; 
        comprimento--;
    }
    
    printf("Comprimento da string: %d\n", comprimento);

    return 0;
}

int calcular_comprimento(const char *str) {
    int contador = 0;
    const char *ptr_trabalho = str; 

    while (*ptr_trabalho != '\0') {
        contador++; 
        ptr_trabalho++; 
    }
    return contador;
}