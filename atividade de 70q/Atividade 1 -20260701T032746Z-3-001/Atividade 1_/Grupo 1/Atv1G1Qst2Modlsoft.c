//Atividade 1 - Gabriel Victor - 30/06/26
//Grupo1 Questão 2

#include <stdio.h>

int main() {

    int tabuada, multiplicador;

    for (tabuada = 1; tabuada <= 9; tabuada++) {

        printf("Tabuada do %d\n", tabuada);

        for (multiplicador = 1; multiplicador <= 10; multiplicador++) {

            printf("%d x %d = %d\n", tabuada, multiplicador, tabuada * multiplicador);

        }

        printf("\n"); // Linha em branco entre as tabuadas
    }

    return 0;
}