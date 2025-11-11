#include <stdio.h>
int main(){
    int x, y, soma;
    int *px, *py, *psoma;

    puts("Digite um valor:");
    scanf("%d", &x);
    px = &x;
    
    puts("Digite um valor:");
    scanf("%d", &y);
    py = &y;
    
    psoma = &soma;
    *psoma = *px + *py;

    printf("Soma: %d\n", soma);
    printf("Endereço da soma: %p\n", psoma);

    return 0;
}