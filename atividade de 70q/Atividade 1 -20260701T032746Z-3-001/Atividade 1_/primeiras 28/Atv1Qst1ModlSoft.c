//Atividade 1 - Gabriel Victor - 27/06/26
//Questao 1


#include <stdio.h>

int main () {
    float distancia, consumo, litros;
    
    printf("Digite a distancia percorrida em km (Somente números): ");
    scanf("%F", &distancia);
    
    printf("Digite a quantidade de combustivel gastado em Litros (Somente Números): ");
    scanf("%f", &litros);

    
    //Cálculo
    consumo = distancia / litros;
    
    printf("O Consumo do seu carro é igual a: %.2fkm/L\n", consumo);
    
    if (consumo >= 10) {
        printf("O consumo do seu carro é sustentável");
       } else {
           printf("O consumo do seu carro não é sustentavel");
    }
    
    return 0;
    
}
