#include <stdio.h>
#include <string.h>
#define TAM 100
int main(){
    char str1[TAM], str2[TAM];
    int resultado;

    printf("Digite a string 1:");
    if (fgets(str1, TAM, stdin) == NULL){
        printf("Erro na leitura");
        return 1;
    }
    str1[strcspn(str1, "\n")] = 0;
    
    printf("Digite a string 2:");
    if (fgets(str2, TAM, stdin) == NULL){
        printf("Erro na leitura");
        return 1;
    }
    str2[strcspn(str2, "\n")] = 0;

    resultado = strcmp(str1, str2);

    if (resultado == 0){
        printf("As strings são iguais");
    } else {
        printf("As strings são diferentes.");
    }
    return 0;
}