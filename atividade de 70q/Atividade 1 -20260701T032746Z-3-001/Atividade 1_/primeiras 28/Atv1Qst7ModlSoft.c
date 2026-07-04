//Atividade 1 - Gabriel Victor - 28/06/26
//Questao 7

#include <stdio.h>

int  main(){

    float primN, segN, media;
    
    printf("Digite a nota da primeira avaliação: ");
    scanf("%f", &primN);
    
    printf("Digite a nota da segunda avaliação: ");
    scanf("%f", &segN);
    
    media = (segN + primN) / 2;
    
    printf("\nA sua média é igual a: %.1f\n", media);
    
    if (media >= 7) {
        printf("\nSituação: Aprovado1 ");
    } else {
        printf("\nSituação: Reprovado! ");
    }
    
    
    return 0;
}
