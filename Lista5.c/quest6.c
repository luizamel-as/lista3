#include <stdio.h>
#include <stdlib.h>
#include <math.h>
double calcular_emq(const double* A, const double* B, int n) {
    if (n <= 0) {
        return 0.0; 
    }
    
    double soma_quadrados = 0.0;
    
    for (int i = 0; i < n; i++) {
        double valor_A = *(A + i);
        double valor_B = *(B + i);
        
        double diferenca = valor_A - valor_B;
        double quadrado = pow(diferenca, 2);
        
        soma_quadrados += quadrado;
    }
    
    return soma_quadrados / n;
}

int main() {
    double vetor_A[] = {10.0, 5.5, 3.2, 8.0, 1.1}; 
    double vetor_B[] = {10.5, 5.0, 3.0, 7.8, 1.3}; 
    
    int n = sizeof(vetor_A) / sizeof(vetor_A[0]);

    if (n != (int)(sizeof(vetor_B) / sizeof(vetor_B[0]))) {
        printf("Erro: Os vetores A e B devem ter a mesma dimensão.\n");
        return 1;
    }

    printf("Cálculo do Erro Médio Quadrático\n");
    printf("Dimensão dos vetores (n): %d\n", n);
    
    double emq_resultado = calcular_emq(vetor_A, vetor_B, n);
    
    printf("Resultado do EMQ: %.6f\n", emq_resultado);

    return 0;
}