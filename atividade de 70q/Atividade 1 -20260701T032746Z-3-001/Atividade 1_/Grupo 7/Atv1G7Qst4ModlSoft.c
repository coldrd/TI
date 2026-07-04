//Atividade 1 - Gabriel Victor - 30/06/26
//Grupo 7 questão 4

#include <stdio.h>

int main() {

    char nome[50];
    char endereco[100];
    char telefone[20];
    char frase[300];
    int idade;

    printf("Nome: ");
    fgets(nome, 50, stdin);

    printf("Endereco: ");
    fgets(endereco, 100, stdin);

    printf("Telefone: ");
    fgets(telefone, 20, stdin);

    printf("Idade: ");
    scanf("%d", &idade);

    sprintf(frase,
            "Seu nome e %svoce tem %d anos, mora na rua %se seu telefone e %s",
            nome, idade, endereco, telefone);

    printf("\n%s", frase);

    return 0;
}