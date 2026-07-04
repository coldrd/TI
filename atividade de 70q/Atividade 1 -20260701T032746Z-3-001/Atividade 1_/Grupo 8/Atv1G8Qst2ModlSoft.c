//Atividade 1 - Gabriel Victor - 30/06/26
//Grupo 8 questão 2

#include <stdio.h>

int razao(float a, float b, float *resultado) {
    if (b == 0) {
        return 0;
    }

    *resultado = a / b;
    return 1;
}

int main() {
    float n1, n2, resultado;

    printf("Digite dois numeros: ");
    scanf("%f %f", &n1, &n2);

    if (razao(n1, n2, &resultado)) {
        printf("Razao = %.2f\n", resultado);
    } else {
        printf("Erro: divisao por zero!\n");
    }

    return 0;
}