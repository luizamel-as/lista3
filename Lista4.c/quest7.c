#include <stdio.h>
#include <string.h> 
#define TAMANHO_MAX_1 100 
#define TAMANHO_MAX_2 50  


void concatenar_strings(char *s1, const char *s2);
void ler_string(char *str, int max_size);

int main() {
    char s1[TAMANHO_MAX_1]; 
    char s2[TAMANHO_MAX_2]; 
    
    printf("Digite a primeira string: ");
    ler_string(s1, TAMANHO_MAX_1);

    printf("Digite a segunda string: ");
    ler_string(s2, TAMANHO_MAX_2);
    
    if (strlen(s1) + strlen(s2) + 1 > TAMANHO_MAX_1) {
        printf("\nERRO: A string de destino nao tem espaco suficiente para a concatenacao.\n");
        return 1;
    }

    concatenar_strings(s1, s2);

    printf("Resultado: \"%s\"\n", s1);

    return 0;
}


void concatenar_strings(char *s1, const char *s2) {
    
    while (*s1 != '\0') {
        s1++; 
    }
    
    while ((*s1 = *s2) != '\0') {
        s1++; 
        s2++; 
    }

}

void ler_string(char *str, int max_size) {
    if (fgets(str, max_size, stdin) != NULL) {
        int i = 0;
        while (str[i] != '\0') {
            if (str[i] == '\n') {
                str[i] = '\0'; 
                break;
            }
            i++;
        }
    }
}