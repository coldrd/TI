//Atividade 1 - Gabriel Victor - 27/06/26
//Questao 3

#include <stdio.h>

int main() {
    
    double num1, num2, num3, num4, media, som;
    
    printf("Digite o primeiro número: ");
    scanf("%lf", &num1);
    
    printf("Digite o segundo número: ");
    scanf("%lf", &num2);
    
    printf("Digite o terceiro número: ");
    scanf("%lf", &num3); 
    
    printf("Digite o quarto número: ");
    scanf("%lf", &num4);
    
    som = num1 + num2 + num3 + num4;
    media = som / 4;
    
    printf("A média dos seus números é igual a: %.2lf", media);
    
    return 0;
    
}
