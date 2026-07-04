//Atividade 1 - Gabriel Victor - 30/06/26
//Grupo 8 questão 1

#include <stdio.h>

void calcular(int a, int b, int *soma, int *diferenca, int *produto) {
    *soma = a + b;
    *diferenca = a - b;
    *produto = a * b;
}

int main() {
    int n1, n2;
    int soma, diferenca, produto;

    printf("Digite dois numeros: ");
    scanf("%d %d", &n1, &n2);

    calcular(n1, n2, &soma, &diferenca, &produto);

    printf("Soma = %d\n", soma);
    printf("Diferenca = %d\n", diferenca);
    printf("Produto = %d\n", produto);

    return 0;
}