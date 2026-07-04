//Atividade 1 - Gabriel Victor - 30/06/26
//Grupo 7 questão 3

#include <stdio.h>

void imprime(char texto[], int i) {

    if (texto[i] == '\0')
        return;

    printf("%c", texto[i]);      // imprime normal

    imprime(texto, i + 1);       // chamada recursiva

    printf("%c", texto[i]);      // imprime ao voltar
}

int main() {

    char texto[100];

    printf("Digite uma palavra: ");
    fgets(texto, 100, stdin);

    imprime(texto, 0);

    return 0;
}