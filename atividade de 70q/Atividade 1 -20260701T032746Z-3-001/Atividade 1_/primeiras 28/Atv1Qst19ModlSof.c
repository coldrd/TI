//Atividade 1 - Gabriel Victor - 30/06/26
//Questao 19

#include <stdio.h>

int main( ){

    int idade;
    
    printf("Digite a sua idade: ");
    scanf("%f", &idade);
    
if (idade >=18) {
    printf("\nMaior de idade!\n");
} else {
    printf("\nMenor de idade!\n");
}
    
    return 0;
}
