#include <stdio.h>
#define TAMANHO_MAX 100

void copiar_string(char *destino, const char *origem);

int main() {
    char string_origem[TAMANHO_MAX];
    char string_destino[TAMANHO_MAX];

    printf("Digite a string:\n");
    
    if (fgets(string_origem, TAMANHO_MAX, stdin) == NULL) {
        printf("Erro na leitura.\n");
        return 1;
    }

    int i = 0;
    while (string_origem[i] != '\0') {
        if (string_origem[i] == '\n') {
            string_origem[i] = '\0';
            break;
        }
        i++;
    }

    copiar_string(string_destino, string_origem);

    printf("String Original: %s\n", string_origem);
    printf("String Copiada:  %s\n", string_destino);
    printf("Endereco da Origem: %p\n", (void *)string_origem);
    printf("Endereco do Destino: %p\n", (void *)string_destino);

    return 0;
}

void copiar_string(char *destino, const char *origem) {

    while (*origem != '\0') {
        *destino = *origem;
        destino++;
        origem++;
    }

    *destino = '\0';
}