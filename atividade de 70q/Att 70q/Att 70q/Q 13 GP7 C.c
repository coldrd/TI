

/*
 * Converte o dígito caractere para seu valor numérico.
 * Suporta bases até 36 (0-9 e A-Z).
 * Retorna -1 se o dígito for inválido para a base.
 */
int valorDigito(char c, int base) {
    int valor;

    if (c >= '0' && c <= '9')
        valor = c - '0';
    else if (c >= 'A' && c <= 'Z')
        valor = c - 'A' + 10;
    else if (c >= 'a' && c <= 'z')
        valor = c - 'a' + 10;
    else
        return -1;

    return (valor < base) ? valor : -1;
}

/*
 * Converte o string 'num' expresso na 'base' para o valor decimal.
 * Retorna -1 em caso de erro (base inválida ou dígito inválido).
 */
long long conv2dec(const char *num, int base) {
    if (base < 2 || base > 36)
        return -1;

    long long resultado = 0;
    int len = strlen(num);
    int i;

    for (i = 0; i < len; i++) {
        int dig = valorDigito(num[i], base);
        if (dig == -1)
            return -1;

        resultado = resultado * base + dig;
    }

    return resultado;
}

int main() {
    char num[100];
    int  base;
    long long resultado;

    printf("============================================\n");
    printf("     Conversor de Base para Decimal\n");
    printf("============================================\n");

    printf("Digite o número (string): ");
    scanf("%99s", num);

    printf("Digite a base (2 a 36):   ");
    scanf("%d", &base);

    resultado = conv2dec(num, base);

    printf("\n");

    if (resultado == -1) {
        printf("Erro: número ou base inválidos.\n");
        printf("  • Base deve estar entre 2 e 36.\n");
        printf("  • Todos os dígitos devem ser válidos na base.\n");
    } else {
        printf("conv2dec(\"%s\", %d) => %lld\n", num, base, resultado);
    }

    printf("============================================\n");

    /* Demonstração com exemplos clássicos */
    printf("\n--- Exemplos ---\n");
    printf("conv2dec(\"345\",   8) => %lld  (octal)\n",      conv2dec("345",   8));
    printf("conv2dec(\"1010\",  2) => %lld  (binário)\n",    conv2dec("1010",  2));
    printf("conv2dec(\"FF\",   16) => %lld  (hexadecimal)\n",conv2dec("FF",   16));
    printf("conv2dec(\"Z\",    36) => %lld  (base 36)\n",    conv2dec("Z",    36));
    printf("conv2dec(\"229\",  10) => %lld  (decimal)\n",    conv2dec("229",  10));

    return 0;
}
