
int main() {
    float salario, novo_salario, percentual;

    printf("========================================\n");
    printf("      Reajuste Salarial Progressivo\n");
    printf("========================================\n");

    do {
        printf("Digite o salário atual: R$ ");
        scanf("%f", &salario);
        if (salario <= 0)
            printf("  Salário inválido. Digite um valor maior que zero.\n");
    } while (salario <= 0);

    if (salario <= 2000.0f) {
        percentual   = 15.0f;
    } else {
        percentual   = 10.0f;
    }

    novo_salario = salario * (1.0f + percentual / 100.0f);

    printf("\n----------------------------------------\n");
    printf("  Salário anterior:  R$ %8.2f\n", salario);
    printf("  Percentual:           %6.0f%%\n", percentual);
    printf("  Salário reajustado: R$ %8.2f\n", novo_salario);
    printf("  Aumento:           R$ %8.2f\n",  novo_salario - salario);
    printf("========================================\n");

    return 0;
}
