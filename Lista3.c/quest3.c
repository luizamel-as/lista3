#include <stdio.h>
#define TAM 100
int main(){
    char str[TAM];
    int contador = 0, i = 0;

    printf("Digite uma string:\n");
    if (fgets(str, TAM, stdin) == NULL){
        printf("Erro de leitura\n");
        return 1;
    }
    
    while (str[i] != '\0'){
        if (str[i] != '\n'){
            contador ++;
        }
        i++;
    }

    printf("Número de caracteres: %d\n", contador);
    return 0;
}