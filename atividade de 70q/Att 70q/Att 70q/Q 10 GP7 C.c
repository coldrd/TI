

/* Remove todas as ocorrências de 'c' de 'str', modificando-a no lugar */
int removerCaracter(char str[], char c) {
    int leitura, escrita, removidos;

    leitura = escrita = removidos = 0;

    while (str[leitura] != '\0') {
        if (str[leitura] != c) {
            str[escrita] = str[leitura];
            escrita++;
        } else {
            removidos++;
        }
        leitura++;
    }
    str[escrita] = '\0';

    return removidos;
}

int main() {
    char str[200];
    char c;
    int removidos;

    printf("========================================\n");
    printf("     Remoção de Caracter em String\n");
    printf("========================================\n");

    printf("Digite a string: ");
    fgets(str, sizeof(str), stdin);
    str[strcspn(str, "\n")] = '\0';

    printf("Digite o caracter a remover: ");
    scanf("%c", &c);

    printf("\nOriginal:  \"%s\"\n", str);

    removidos = removerCaracter(str, c);

    printf("Resultado: \"%s\"\n", str);
    printf("Ocorrências removidas: %d\n", removidos);
    printf("========================================\n");

    return 0;
}
