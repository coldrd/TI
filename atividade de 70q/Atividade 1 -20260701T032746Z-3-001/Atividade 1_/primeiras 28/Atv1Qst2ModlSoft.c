//Atividade 1 - Gabriel Victor - 27/06/26
//Questao 2

#include <stdio.h>

int main () {
    
    const double VelocidadeL = 300000.0;
    double massa, energia;
   
    printf("Digite a massa em kg (Somente números); ");
    scanf("%lf", &massa);
    
    energia = massa * VelocidadeL * VelocidadeL;
    
    printf("A energia é igual a %.2lf joules\n", energia);
    
    return 0;
    
}
