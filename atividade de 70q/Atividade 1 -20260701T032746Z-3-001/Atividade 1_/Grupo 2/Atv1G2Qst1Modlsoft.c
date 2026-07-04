//Atividade 1 - Gabriel Victor - 30/06/26
//Grupo2 Questão 1

#include <stdio.h>

int main() {

    int val1, val2, i; 
    
    printf("Digite o primeiro valor: ");
    scanf("%d", &val1);
    
    printf("Digite o segundo valor: ");
    scanf("%d", &val2);
    
    if (val1< val2) {
        
        for (i = val1; i <= val2; i ++) {
            printf("%d\n", i); }
     
                }else if (val1 > val2) {
                    for (i= val1; i>= val2; i--) {
                        printf("%d\n", i); } 
            
                }else {
                    printf("Valores iguais.\n"); }
                
    
    return 0;
}