
#define MAX_PROD 20

typedef struct {
    char  nome[80];
    float preco;
} PROD;

/* Lê os dados de um produto via teclado */
void lerProd(PROD *p) {
    printf("  Nome:  ");
    scanf(" %79[^\n]", p->nome);
    do {
        printf("  Preço: R$ ");
        scanf("%f", &p->preco);
        if (p->preco < 0)
            printf("  ❌ Preço inválido. Digite um valor >= 0.\n");
    } while (p->preco < 0);
}

/* Aplica 5% de inflação se o preço for menor que 100 */
void atualizarPreco(PROD *p) {
    if (p->preco < 100.0f)
        p->preco *= 1.05f;
}

/* Imprime os dados de um produto */
void imprimirProd(const PROD *p) {
    printf("  %-40s  R$ %8.2f", p->nome, p->preco);
    if (p->preco < 100.0f)
        printf("  *");
    printf("\n");
}

/* Ordena o vetor em ordem alfabética de nome (bubble sort) */
void ordenarPorNome(PROD v[], int n) {
    int  i, j;
    PROD tmp;
    for (i = 0; i < n - 1; i++)
        for (j = 0; j < n - 1 - i; j++)
            if (strcasecmp(v[j].nome, v[j+1].nome) > 0) {
                tmp     = v[j];
                v[j]    = v[j+1];
                v[j+1]  = tmp;
            }
}

int main() {
    PROD catalogo[MAX_PROD];
    int  i;

    printf("============================================\n");
    printf("       Cadastro de Produtos\n");
    printf("============================================\n\n");

    for (i = 0; i < MAX_PROD; i++) {
        printf("Produto %d de %d:\n", i + 1, MAX_PROD);
        lerProd(&catalogo[i]);
        printf("\n");
    }

    /* Ordena alfabeticamente */
    ordenarPorNome(catalogo, MAX_PROD);

    /* Inflaciona produtos < R$ 100 em 5% */
    for (i = 0; i < MAX_PROD; i++)
        atualizarPreco(&catalogo[i]);

    /* Impressão final */
    printf("============================================\n");
    printf("  Lista de Produtos (ordem alfabética)\n");
    printf("  * = preço atualizado com inflação de 5%%\n");
    printf("--------------------------------------------\n");
    printf("  %-40s  %10s\n", "PRODUTO", "PREÇO");
    printf("--------------------------------------------\n");

    for (i = 0; i < MAX_PROD; i++)
        imprimirProd(&catalogo[i]);

    printf("============================================\n");

    return 0;
}
