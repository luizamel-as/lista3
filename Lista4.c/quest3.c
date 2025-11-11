#include <stdio.h>
int main(){
    int x, menor;
    int *px;

    puts("Digite um valor:");
    scanf("%d", &x);

    px = &x;
    menor = *px;

    while(1){
        puts("Digite um valor:");
        scanf("%d", &x);

        if(*px == 0){
            break;
        }

        if(*px < menor){
            menor = *px;
        }
        printf("Menor\n: %d", menor);
    }

    printf("Menor\n: %d", menor);
    return 0;
}