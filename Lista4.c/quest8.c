#include <stdio.h>
#include <stddef.h>
#define TAMANHO_MAX 100

char *buscar_caractere(const char *str, char caractere_busca);

int main() {
    char minha_string[TAMANHO_MAX];
    char caractere_alvo;
    char *endereco_encontrado = NULL;

    printf("Digite a string:\n");
    if (fgets(minha_string, TAMANHO_MAX, stdin) == NULL) {
        printf("Erro na leitura da string.\n");
        return 1;
    }
    
    int i = 0;
    while (minha_string[i] != '\0') {
        if (minha_string[i] == '\n') {
            minha_string[i] = '\0';
            break;
        }
        i++;
    }

    printf("Digite o caractere que deseja buscar: ");
    if (scanf(" %c", &caractere_alvo) != 1) { 
        printf("Erro na leitura do caractere.\n");
        return 1;
    }

    endereco_encontrado = buscar_caractere(minha_string, caractere_alvo);

    if (endereco_encontrado != NULL) {
        printf("Caractere encontrado.\n");
    } else {
        printf("Caractere não encontrado.\n", caractere_alvo);
    }

    return 0;
}

char *buscar_caractere(const char *str, char caractere_busca) {
    while (*str != '\0') {
        if (*str == caractere_busca) {
            return (char *)str;
        }
        str++; 
    }
    return NULL; 
}