//Atividade 1 - Gabriel Victor - 28/06/26
//Questao 4

#include <stdio.h>
#include <stdlib.h>
#include <string.h>


int main() {

    char entrada [20];

    double numero, soma = 0, media;

    int contador =0;

    printf("Digite um número: \n");
    printf("Quando desejar parar, digite \"encerrar\". \n\n");

while (1) {
    
    printf("Digite um valor: ");
    scanf("%s", entrada);
    
    if (strcmp(entrada, "encerrar") == 0) {
        break;
    }
    

    
    numero = atof(entrada);
    soma += numero;
    contador++;
}

    if (contador > 0) {
        
  media = soma / contador; 

        
                printf("\nSoma dos números: %.2lf\n", soma);
                printf("Média: %.2lf\n", media);
                
        
  } else { 
      
                printf("Nenhum valor digitado. ");
                
  }


    return 0;
}
