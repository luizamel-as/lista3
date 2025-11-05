#include <stdio.h>
#include <string.h>
#define TAM 100 
int main() {
    char str[TAM];
    int inicio = 0, fim;        
    char temp;     
    
    printf("Digite uma string: ");

    if (fgets(str, TAM, stdin) == NULL) {
        printf("Erro na leitura.\n");
        return 1;
    }

    str[strcspn(str, "\n")] = '\0';
    fim = strlen(str) - 1; 
    
    while (inicio < fim) {
        temp = str[inicio]; 
        str[inicio] = str[fim];
        str[fim] = temp;     
        inicio++;
        fim--;
    }

    printf("String invertida: %s\n", str);

    return 0;
}