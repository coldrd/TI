//Atividade 1 - Gabriel Victor - 28/06/26
//Questao 6

#include <stdio.h>

int  potencia(int k, int n) {
    
    if (n == 0) {
        return 1;
    }
    
    return k *potencia(k, n -1);
    
}

int main() {

    int k, n;

        printf("Digite o valor de K: ");
        scanf("%d", &k);
    
        printf("Digite o valor de N: ");
        scanf("%d", &n);
    
    //S
        printf("%d elevado a %d = %d\n", k, n, potencia(k, n));
    
    return 0;
}
