//Atividade 1 - Gabriel Victor - 30/06/26
//Grupo 7 questão 2

#include <stdio.h>

int main() {

    char frase[100];
    int i;

    printf("Digite uma frase: ");
    fgets(frase, 100, stdin);

    for (i = 0; frase[i] != '\0'; i++) {

        if (frase[i] == ' ') {
            printf("\n");
        } else if (frase[i] != '\n') {
            printf("%c", frase[i]);
        }

    }

    return 0;
}