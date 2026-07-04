//Atividade 1 - Gabriel Victor - 30/06/26
//Grupo4 Questão 2

#include <stdio.h>

int fatorialLaco(int n) {
    int i, fatorial = 1;

    for (i = 1; i <= n; i++) {
        fatorial *= i;
    }

    return fatorial;
}

int main() {
    int n;

    printf("Digite um numero: ");
    scanf("%d", &n);

    printf("Fatorial = %d\n", fatorialLaco(n));

    return 0;
}