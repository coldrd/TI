//Atividade 1 - Gabriel Victor - 30/06/26
//Grupo1 Questão 1

#include <stdio.h>

int main() {

    float metros, decimetros, centimetros, milimetros;
    
    printf("Digite o valor em metros: ");
    scanf("%f", &metros);
    
            decimetros = metros * 10;
            centimetros = metros * 100;
            milimetros = metros * 1000;
            
    printf("\n%.2f metros correspondem a:\n", metros);
    printf("%.2f decímetros\n", decimetros);
    printf("%.2f centímetros\n", centimetros);
    printf("%.2f milímetros\n", milimetros);
    

    return 0;
}