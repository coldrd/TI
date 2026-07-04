
#define MAX_CONTATOS  100
#define MAX_STR        80

typedef struct {
    char nome[MAX_STR];
    char telefone[30];
    char email[MAX_STR];
    char endereco[MAX_STR];
} CONTATO;

CONTATO agenda[MAX_CONTATOS];
int total = 0;

/* ─────────────────────────────────────────
   Utilitários
   ───────────────────────────────────────── */

void limparBuffer() {
    int c;
    while ((c = getchar()) != '\n' && c != EOF);
}

void pausar() {
    printf("\nPressione ENTER para continuar...");
    limparBuffer();
    getchar();
}

void cabecalho(const char *titulo) {
    printf("\n============================================\n");
    printf("   %s\n", titulo);
    printf("============================================\n");
}

/* Converte string para minúsculas numa cópia local (para comparação) */
void strParaMinus(const char *src, char *dst, int max) {
    int i;
    for (i = 0; i < max - 1 && src[i]; i++)
        dst[i] = tolower((unsigned char)src[i]);
    dst[i] = '\0';
}

/* Ordena agenda por nome (bubble sort) */
void ordenarAgenda() {
    int i, j;
    CONTATO tmp;
    for (i = 0; i < total - 1; i++)
        for (j = 0; j < total - 1 - i; j++)
            if (strcasecmp(agenda[j].nome, agenda[j+1].nome) > 0) {
                tmp        = agenda[j];
                agenda[j]  = agenda[j+1];
                agenda[j+1] = tmp;
            }
}

void imprimirContato(const CONTATO *c) {
    printf("  Nome:      %s\n", c->nome);
    printf("  Telefone:  %s\n", c->telefone);
    printf("  E-mail:    %s\n", c->email);
    printf("  Endereço:  %s\n", c->endereco);
}

/* ─────────────────────────────────────────
   Opção 1 – Cadastrar contato
   ───────────────────────────────────────── */
void cadastrarContato() {
    cabecalho("Cadastrar Contato");

    if (total >= MAX_CONTATOS) {
        printf("Agenda cheia! Limite de %d contatos atingido.\n", MAX_CONTATOS);
        pausar();
        return;
    }

    CONTATO novo;

    printf("Nome completo:  ");
    limparBuffer();
    fgets(novo.nome, sizeof(novo.nome), stdin);
    novo.nome[strcspn(novo.nome, "\n")] = '\0';

    if (strlen(novo.nome) == 0) {
        printf("Nome não pode ser vazio.\n");
        pausar();
        return;
    }

    /* Verifica duplicata */
    int i;
    for (i = 0; i < total; i++) {
        if (strcasecmp(agenda[i].nome, novo.nome) == 0) {
            printf("Contato \"%s\" já está cadastrado.\n", novo.nome);
            pausar();
            return;
        }
    }

    printf("Telefone:       ");
    fgets(novo.telefone, sizeof(novo.telefone), stdin);
    novo.telefone[strcspn(novo.telefone, "\n")] = '\0';

    printf("E-mail:         ");
    fgets(novo.email, sizeof(novo.email), stdin);
    novo.email[strcspn(novo.email, "\n")] = '\0';

    printf("Endereço:       ");
    fgets(novo.endereco, sizeof(novo.endereco), stdin);
    novo.endereco[strcspn(novo.endereco, "\n")] = '\0';

    agenda[total++] = novo;
    ordenarAgenda();

    printf("\n✓ Contato \"%s\" cadastrado com sucesso!\n", novo.nome);
    pausar();
}

/* ─────────────────────────────────────────
   Opção 2 – Consultar por nome (tela)
   ───────────────────────────────────────── */
void consultarContato() {
    cabecalho("Consultar Contato");

    if (total == 0) {
        printf("Agenda vazia.\n");
        pausar();
        return;
    }

    char busca[MAX_STR], buscaMin[MAX_STR], nomeMin[MAX_STR];

    printf("Digite o nome (ou parte dele): ");
    limparBuffer();
    fgets(busca, sizeof(busca), stdin);
    busca[strcspn(busca, "\n")] = '\0';
    strParaMinus(busca, buscaMin, sizeof(buscaMin));

    int encontrados = 0, i;
    for (i = 0; i < total; i++) {
        strParaMinus(agenda[i].nome, nomeMin, sizeof(nomeMin));
        if (strstr(nomeMin, buscaMin) != NULL) {
            printf("\n--- Contato %d ---\n", ++encontrados);
            imprimirContato(&agenda[i]);
        }
    }

    if (encontrados == 0)
        printf("Nenhum contato encontrado para \"%s\".\n", busca);
    else
        printf("\n%d contato(s) encontrado(s).\n", encontrados);

    pausar();
}

/* ─────────────────────────────────────────
   Opção 3 – Listar por letra (impressora)
   ───────────────────────────────────────── */
void listarPorLetra() {
    cabecalho("Listar por Letra Inicial");

    if (total == 0) {
        printf("Agenda vazia.\n");
        pausar();
        return;
    }

    char letra;
    printf("Digite a letra inicial: ");
    limparBuffer();
    scanf(" %c", &letra);
    letra = toupper((unsigned char)letra);

    if (!isalpha((unsigned char)letra)) {
        printf("Caractere inválido. Digite uma letra.\n");
        pausar();
        return;
    }

    /* Conta quantos serão impressos */
    int i, encontrados = 0;
    for (i = 0; i < total; i++)
        if (toupper((unsigned char)agenda[i].nome[0]) == letra)
            encontrados++;

    if (encontrados == 0) {
        printf("Nenhum contato com nome iniciado por '%c'.\n", letra);
        pausar();
        return;
    }

    /*
     * Tenta abrir a impressora padrão via "lpr" (Unix/Linux).
     * Se não disponível, imprime no arquivo "impressao.txt".
     */
    FILE *saida = popen("lpr 2>/dev/null", "w");
    int   paraArquivo = 0;

    if (!saida) {
        saida = fopen("impressao.txt", "w");
        paraArquivo = 1;
        if (!saida) {
            printf("Erro ao abrir saída de impressão.\n");
            pausar();
            return;
        }
    }

    fprintf(saida, "============================================\n");
    fprintf(saida, "  AGENDA - Contatos iniciados por '%c'\n", letra);
    fprintf(saida, "============================================\n\n");

    int num = 1;
    for (i = 0; i < total; i++) {
        if (toupper((unsigned char)agenda[i].nome[0]) == letra) {
            fprintf(saida, "%d. Nome:      %s\n",   num++, agenda[i].nome);
            fprintf(saida, "   Telefone:  %s\n",    agenda[i].telefone);
            fprintf(saida, "   E-mail:    %s\n",    agenda[i].email);
            fprintf(saida, "   Endereço:  %s\n\n",  agenda[i].endereco);
        }
    }

    fprintf(saida, "--------------------------------------------\n");
    fprintf(saida, "Total: %d contato(s)\n", encontrados);

    if (paraArquivo) {
        fclose(saida);
        printf("✓ %d contato(s) com '%c' salvos em \"impressao.txt\".\n",
               encontrados, letra);
    } else {
        pclose(saida);
        printf("✓ %d contato(s) com '%c' enviados para impressora.\n",
               encontrados, letra);
    }

    pausar();
}

/* ─────────────────────────────────────────
   Menu principal
   ───────────────────────────────────────── */
void exibirMenu() {
    printf("\n============================================\n");
    printf("           AGENDA ELETRÔNICA\n");
    printf("           Contatos: %d / %d\n", total, MAX_CONTATOS);
    printf("============================================\n");
    printf("  1. Cadastrar contato\n");
    printf("  2. Consultar contato (por nome)\n");
    printf("  3. Listar por letra (impressora)\n");
    printf("  0. Sair\n");
    printf("--------------------------------------------\n");
    printf("  Opção: ");
}

int main() {
    int opcao;

    do {
        exibirMenu();
        scanf("%d", &opcao);

        switch (opcao) {
            case 1: cadastrarContato();  break;
            case 2: consultarContato();  break;
            case 3: listarPorLetra();    break;
            case 0:
                printf("\nAté logo!\n");
                break;
            default:
                printf("Opção inválida.\n");
                break;
        }
    } while (opcao != 0);

    return 0;
}
