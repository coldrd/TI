
#define NUM_NOTAS 5

double calcularMedia(double notas[], int tamanho) {
    double soma = 0;
    int i;

    for (i = 0; i < tamanho; i++)
        soma += notas[i];

    return soma / tamanho;
}

int main() {
    double notas[NUM_NOTAS];
    double media;
    int i;

    printf("========================================\n");
    printf("       Cálculo de Média do Aluno\n");
    printf("========================================\n");

    for (i = 0; i < NUM_NOTAS; i++) {
        do {
            printf("Digite a nota %d (0 a 10): ", i + 1);
            scanf("%lf", &notas[i]);

            if (notas[i] < 0 || notas[i] > 10)
                printf("  ❌ Nota inválida! Digite um valor entre 0 e 10.\n");

        } while (notas[i] < 0 || notas[i] > 10);
    }

    media = calcularMedia(notas, NUM_NOTAS);

    printf("\n--- Resultado ---\n\n");
    printf("Notas: ");
    for (i = 0; i < NUM_NOTAS; i++) {
        printf("%.1f", notas[i]);
        if (i < NUM_NOTAS - 1) printf(", ");
    }

    printf("\nMédia: %.2f\n", media);

    if (media >= 7.0)
        printf("Situação: Aprovado ✓\n");
    else if (media >= 5.0)
        printf("Situação: Recuperação\n");
    else
        printf("Situação: Reprovado\n");

    printf("========================================\n");

    return 0;
}
