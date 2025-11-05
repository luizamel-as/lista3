#include <stdio.h>
#define TAM 100 
int main() {
    char str[TAM]; 
    char caractere;
    int encontrado = 0, i = 0;

    printf("Digite uma string: ");

    if (fgets(str, TAM, stdin) == NULL) {
        printf("Erro na leitura\n");
        return 1;
    }

    printf("Digite o caractere:");
    if (scanf(" %c", &caractere) != 1) {
        printf("Erro na leitura.\n");
        return 1;
    }

    while (str[i] != '\0') {
        if (str[i] == caractere) {
            encontrado = 1;
            break;       
        }
        i++;
    }

    if (encontrado) {
        printf("O caractere '%c' está na string:\n", caractere);
    } else {
        printf("O caractere '%c' não está na string:\n", caractere);
    }
    return 0;
}