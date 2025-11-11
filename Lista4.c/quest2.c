#include <stdio.h>
int main(){
    int a, b, temp;
    int *pa, *pb;

    puts("Digite um valor:");
    scanf("%d", &a);
    pa = &a;
    puts("Digite um valor:");
    scanf("%d", &b);
    pb = &b;

    temp = *pa;
    *pa = *pb;
    *pb = temp;

    printf("Novos valores: %d , %d\n", a, b);

    return 0;

}