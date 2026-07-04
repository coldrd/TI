
/*
 * Percorre 'str' e devolve o endereço (ponteiro) do primeiro
 * caractere branco encontrado (espaço, tab, newline, etc.).
 * Retorna NULL se não houver nenhum.
 */
char *primeiroEspacoBranco(char *str) {
    while (*str != '\0') {
        if (isspace((unsigned char)*str))
            return str;
        str++;
    }
    return NULL;
}

int main() {
    char str[200];
    char *resultado;

    printf("========================================\n");
    printf("   Busca do 1º Caractere Branco\n");
    printf("========================================\n");

    printf("Digite a string: ");
    fgets(str, sizeof(str), stdin);
    str[strcspn(str, "\n")] = '\0';

    printf("\nString:   \"%s\"\n", str);

    resultado = primeiroEspacoBranco(str);

    if (resultado != NULL) {
        int posicao = resultado - str;

        /* Exibe o tipo do caractere branco encontrado */
        char tipo[20];
        switch (*resultado) {
            case ' ':  strcpy(tipo, "espaço");       break;
            case '\t': strcpy(tipo, "tab (\\t)");    break;
            case '\r': strcpy(tipo, "retorno (\\r)"); break;
            default:   strcpy(tipo, "branco");       break;
        }

        printf("Encontrado: '%c' (%s)\n", *resultado == '\t' ? 't' : *resultado, tipo);
        printf("Posição:    índice %d\n", posicao);
        printf("Endereço:   %p\n", (void *)resultado);
        printf("Base:       %p\n", (void *)str);
        printf("Diferença:  %d byte(s)\n", posicao);

        /* Mostra o ponto na string com um marcador */
        printf("\n  \"%s\"\n   ", str);
        int i;
        for (i = 0; i < posicao; i++) printf(" ");
        printf("^\n");
        printf("   Primeiro caractere branco está aqui\n");

    } else {
        printf("Resultado:  Nenhum caractere branco encontrado (NULL).\n");
    }

    printf("========================================\n");

    return 0;
}
