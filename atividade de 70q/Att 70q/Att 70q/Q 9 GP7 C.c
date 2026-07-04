

#define MAX_PESSOAS  50
#define MAX_NOME     50

typedef struct {
    char prenome[MAX_NOME];
    char sobrenome[MAX_NOME];
} Pessoa;

/* Troca dois registros de Pessoa */
void trocar(Pessoa *a, Pessoa *b) {
    Pessoa tmp = *a;
    *a = *b;
    *b = tmp;
}

/* Ordenação por pré-nome (bubble sort) */
void ordenarPorPrenome(Pessoa pessoas[], int n) {
    int i, j;
    for (i = 0; i < n - 1; i++)
        for (j = 0; j < n - 1 - i; j++)
            if (strcasecmp(pessoas[j].prenome, pessoas[j+1].prenome) > 0)
                trocar(&pessoas[j], &pessoas[j+1]);
}

/* Ordenação por sobrenome (bubble sort) */
void ordenarPorSobrenome(Pessoa pessoas[], int n) {
    int i, j;
    for (i = 0; i < n - 1; i++)
        for (j = 0; j < n - 1 - i; j++)
            if (strcasecmp(pessoas[j].sobrenome, pessoas[j+1].sobrenome) > 0)
                trocar(&pessoas[j], &pessoas[j+1]);
}

/* Média de letras por nome completo (ignora espaço) */
float mediaLetras(Pessoa pessoas[], int n) {
    int total = 0, i;
    for (i = 0; i < n; i++)
        total += strlen(pessoas[i].prenome) + strlen(pessoas[i].sobrenome);
    return (float)total / n;
}

void imprimirLista(Pessoa pessoas[], int n) {
    int i;
    for (i = 0; i < n; i++)
        printf("  %d. %s %s\n", i + 1, pessoas[i].prenome, pessoas[i].sobrenome);
}

int main() {
    Pessoa pessoas[MAX_PESSOAS];
    Pessoa copia[MAX_PESSOAS];
    int n = 0;
    char linha[MAX_NOME * 2];

    printf("============================================\n");
    printf("         Gerenciador de Nomes\n");
    printf("============================================\n");
    printf("Digite os nomes (prenome sobrenome).\n");
    printf("Deixe a linha em branco para encerrar.\n\n");

    while (n < MAX_PESSOAS) {
        printf("Nome %d: ", n + 1);
        fgets(linha, sizeof(linha), stdin);

        /* Linha em branco encerra a entrada */
        if (linha[0] == '\n' || linha[0] == '\0')
            break;

        /* Remove o '\n' do final */
        linha[strcspn(linha, "\n")] = '\0';

        if (sscanf(linha, "%49s %49s",
                   pessoas[n].prenome,
                   pessoas[n].sobrenome) == 2) {
            n++;
        } else {
            printf("  ❌ Formato inválido. Use: Prenome Sobrenome\n");
        }
    }

    if (n == 0) {
        printf("\nNenhum nome digitado.\n");
        return 0;
    }

    /* Copia original para poder ordenar de duas formas */
    memcpy(copia, pessoas, n * sizeof(Pessoa));

    /* --- Ordem por pré-nome --- */
    ordenarPorPrenome(pessoas, n);
    printf("\n--- Lista por pré-nome ---\n");
    imprimirLista(pessoas, n);

    /* --- Ordem por sobrenome --- */
    memcpy(pessoas, copia, n * sizeof(Pessoa));
    ordenarPorSobrenome(pessoas, n);
    printf("\n--- Lista por sobrenome ---\n");
    imprimirLista(pessoas, n);

    /* --- Média de letras --- */
    printf("\n--- Média de letras por nome ---\n");
    printf("  %.2f letras/nome (sem contar o espaço)\n", mediaLetras(copia, n));

    printf("============================================\n");
    return 0;
}
