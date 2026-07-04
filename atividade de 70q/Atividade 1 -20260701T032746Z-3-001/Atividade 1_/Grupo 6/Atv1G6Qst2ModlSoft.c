//Atividade 1 - Gabriel Victor - 30/06/26
//Questao 17

#include <stdio.h>

int main() {

    float PE, valorFinal, valparcelas;
    int CP, parcelas;

    printf("Digite o preço de etiqueta: ");
    scanf("%f", &PE);
    
     printf("\n===== CONDIÇÕES DE PAGAMENTO =====\n");
    printf("1 - À vista em dinheiro ou cheque (10%% de desconto)\n");
    printf("2 - Em 2 vezes (sem juros)\n");
    printf("3 - De 3 a 10 vezes (3%% de juros ao mês)\n");


    printf("Digite o código da condição de pagamento (1 a 3): ");
    scanf("%d", &CP);

    if (CP == 1) {
        valorFinal = PE - (PE * 0.10);
        printf("Valor a pagar: R$ %.2f\n", valorFinal);
    }
  
    else if (CP == 2) {
        valorFinal = PE;
        printf("Valor a pagar: R$ %.2f\n", valorFinal);
        printf("2 parcelas de R$ %.2f\n", valorFinal / 2);
    }
    else if (CP == 3) {
       
       if  (PE >=100) {
        printf("Em quantas vezes deseja parcelar?\n");
        scanf("%d",&parcelas);
        
        valorFinal = PE + (PE *0.03*parcelas);
        valparcelas = valorFinal/parcelas;
        
        printf("Total a pagar: %.2f\n", valorFinal);
        printf("Valor das parcelas: %.2f\n", valparcelas);
        
       } else {
           printf("Opção válida apenas para compras acima de R$100,00.");
       }
    }   
    else {
        printf("Código de pagamento inválido.\n");
    }

    return 0;
}