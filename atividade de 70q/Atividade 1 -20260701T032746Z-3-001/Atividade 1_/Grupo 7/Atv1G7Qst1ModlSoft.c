//Atividade 1 - Gabriel Victor - 30/06/26
//Grupo 7 questão 1

#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {

    char texto[81];
    int i;
    int pontuacao = 0;
    int numeros = 0;
    int minusculas = 0;

    printf("Digite uma string (maximo 80 caracteres): ");
    fgets(texto, 81, stdin);

    // Remove o '\n' caso exista
    texto[strcspn(texto, "\n")] = '\0';

    for (i = 0; i < strlen(texto); i++) {

        if (ispunct(texto[i])) {
            pontuacao++;
        }

        if (isdigit(texto[i])) {
            numeros++;
        }

        if (islower(texto[i])) {
            minusculas++;
        }
    }

    printf("\nQuantidade de caracteres: %d", strlen(texto));
    printf("\nCaracteres de pontuacao: %d", pontuacao);
    printf("\nCaracteres numericos: %d", numeros);
    printf("\nCaracteres minusculos: %d", minusculas);

    return 0;
}