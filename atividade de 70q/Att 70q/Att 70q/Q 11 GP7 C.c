

/*
 * Insere o caracter 'c' na posição 'pos' (base 0) do string 'str',
 * deslocando todos os caracteres a partir de 'pos' uma posição à direita.
 * O array 'str' deve ter espaço suficiente para o caractere extra.
 * Retorna 0 em sucesso, -1 se a posição for inválida.
 */
int inserirCaracter(char str[], char c, int pos) {
    int len = strlen(str);

    if (pos < 0 || pos > len)
        return -1;

    /* Desloca todos os caracteres da direita para a esquerda, um por um */
    int i;
    for (i = len; i >= pos; i--)
        str[i + 1] = str[i];   /* inclui o '\0' */

    str[pos] = c;

    return 0;
}

int main() {
    char str[300];
    char c;
    int  pos, resultado;

    printf("========================================\n");
    printf("     Inserção de Caracter em String\n");
    printf("========================================\n");

    printf("Digite a string: ");
    fgets(str, sizeof(str) - 1, stdin);  /* reserva 1 byte para o novo char */
    str[strcspn(str, "\n")] = '\0';

    printf("Digite o caracter a inserir: ");
    scanf(" %c", &c);

    printf("Digite a posição (0 = início, %d = fim): ", (int)strlen(str));
    scanf("%d", &pos);

    printf("\nOriginal:  \"%s\"  (tamanho: %d)\n", str, (int)strlen(str));

    resultado = inserirCaracter(str, c, pos);

    if (resultado == 0) {
        printf("Resultado: \"%s\"  (tamanho: %d)\n", str, (int)strlen(str));
        printf("Caracter '%c' inserido na posição %d.\n", c, pos);
    } else {
        printf("Erro: posição %d inválida para string de tamanho %d.\n",
               pos, (int)strlen(str));
    }

    printf("========================================\n");

    return 0;
}
