
#define LINHAS  5
#define COLUNAS 3

int main() {
    float matriz[LINHAS][COLUNAS];
    int i, j;

    printf("============================================\n");
    printf("         Análise de Matriz 5x3\n");
    printf("============================================\n\n");

    /* Leitura da matriz */
    for (i = 0; i < LINHAS; i++) {
        for (j = 0; j < COLUNAS; j++) {
            printf("Elemento [linha %d][coluna %d]: ", i + 1, j + 1);
            scanf("%f", &matriz[i][j]);
        }
        printf("\n");
    }

    /* Exibe a matriz lida */
    printf("--- Matriz lida ---\n");
    printf("       Col 1   Col 2   Col 3\n");
    for (i = 0; i < LINHAS; i++) {
        printf("Linha %d:  ", i + 1);
        for (j = 0; j < COLUNAS; j++)
            printf("%6.2f  ", matriz[i][j]);
        printf("\n");
    }

    /*
     * Colunas PARES (índice base-1: 2 → j=1)
     * Em uma matriz 5x3, a única coluna de índice par é a coluna 2 (j=1).
     */
    float soma_col_par = 0;
    int   cont_col_par = 0;

    for (j = 0; j < COLUNAS; j++) {           /* percorre colunas          */
        if ((j + 1) % 2 == 0) {               /* coluna par (base 1)       */
            for (i = 0; i < LINHAS; i++) {
                soma_col_par += matriz[i][j];
                cont_col_par++;
            }
        }
    }

    float media_col_par = soma_col_par / cont_col_par;

    /*
     * Linhas ÍMPARES (índice base-1: 1, 3, 5 → i=0, 2, 4)
     */
    float soma_lin_imp = 0;
    int   cont_lin_imp = 0;

    for (i = 0; i < LINHAS; i++) {            /* percorre linhas            */
        if ((i + 1) % 2 != 0) {              /* linha ímpar (base 1)       */
            for (j = 0; j < COLUNAS; j++) {
                soma_lin_imp += matriz[i][j];
                cont_lin_imp++;
            }
        }
    }

    float media_lin_imp = soma_lin_imp / cont_lin_imp;

    /* Resultado */
    printf("\n--- Resultados ---\n\n");
    printf("Média das colunas pares (col 2):          %.2f\n", media_col_par);
    printf("Média das linhas ímpares (lin 1, 3, 5):  %.2f\n", media_lin_imp);
    printf("\nDiferença (col. pares - lin. ímpares):   %.2f\n",
           media_col_par - media_lin_imp);
    printf("============================================\n");

    return 0;
}
