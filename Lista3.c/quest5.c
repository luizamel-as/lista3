#include <stdio.h>
#include <string.h>
#define TAM 100
int main(){
    char str1[TAM], str2[TAM];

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

    strcat(str1, str2);
    printf("String concatenada: %s\n", str1);

    return 0;
}