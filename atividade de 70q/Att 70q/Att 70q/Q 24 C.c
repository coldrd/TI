
/*
 * Calcula k elevado a n recursivamente usando apenas multiplicações.
 *
 * Casos base  (via switch):
 *   n == 0  →  qualquer número elevado a 0 é 1
 *   n == 1  →  k^1 = k
 *
 * Caso recursivo:
 *   n >= 2  →  k^n = k * k^(n-1)
 */
long long potencia(int k, int n) {
    switch (n) {
        case 0:
            return 1;
        case 1:
            return k;
        default:
            return k * potencia(k, n - 1);
    }
}

int main() {
    int k, n;

    printf("========================================\n");
    printf("   Potência Recursiva com switch\n");
    printf("      f(k, n) = k^n\n");
    printf("========================================\n");

    do {
        printf("Digite k (inteiro positivo): ");
        scanf("%d", &k);
        if (k <= 0)
            printf("  ❌ k deve ser maior que zero.\n");
    } while (k <= 0);

    do {
        printf("Digite n (inteiro positivo): ");
        scanf("%d", &n);
        if (n < 0)
            printf("  ❌ n deve ser maior ou igual a zero.\n");
    } while (n < 0);

    long long resultado = potencia(k, n);

    printf("\nResultado: %d^%d = %lld\n", k, n, resultado);
    printf("========================================\n");

    /* Demonstração da pilha recursiva */
    printf("\n--- Pilha de chamadas para %d^%d ---\n", k, n);
    int i;
    for (i = n; i >= 0; i--) {
        switch (i) {
            case 0:
                printf("  potencia(%d, %d) = 1          ← caso base\n", k, i);
                break;
            case 1:
                printf("  potencia(%d, %d) = %d          ← caso base\n", k, i, k);
                break;
            default:
                printf("  potencia(%d, %d) = %d * potencia(%d, %d) = %lld\n",
                       k, i, k, k, i - 1, potencia(k, i));
                break;
        }
    }

    return 0;
}
