#include <stdio.h>

int main() {
    int a, b, c, maior, s1, s2;

    printf("========================================\n");
    printf("   Verificador de Triângulo Retângulo\n");
    printf("     Teorema de Pitágoras: a² = b² + c²\n");
    printf("========================================\n");

    printf("Digite o 1º lado: ");
    scanf("%d", &a);
    printf("Digite o 2º lado: ");
    scanf("%d", &b);
    printf("Digite o 3º lado: ");
    scanf("%d", &c);

    /* Valida se os três lados formam um triângulo */
    if (a <= 0 || b <= 0 || c <= 0) {
        printf("\nErro: os lados devem ser maiores que zero.\n");
        return 1;
    }

    if (a + b <= c || a + c <= b || b + c <= a) {
        printf("\nOs valores %d, %d e %d NAO formam um triângulo válido.\n", a, b, c);
        return 1;
    }

    /* Identifica a hipotenusa (maior lado) e os catetos */
    if (a >= b && a >= c) { maior = a; s1 = b; s2 = c; }
    else if (b >= a && b >= c) { maior = b; s1 = a; s2 = c; }
    else                       { maior = c; s1 = a; s2 = b; }

    printf("\n--- Análise ---\n");
    printf("Lados:         %d, %d, %d\n", a, b, c);
    printf("Maior lado:    %d\n", maior);
    printf("Outros lados:  %d e %d\n", s1, s2);
    printf("\n%d² = %d\n", maior, maior * maior);
    printf("%d² + %d² = %d + %d = %d\n", s1, s2,
           s1 * s1, s2 * s2, s1 * s1 + s2 * s2);

    printf("\n----------------------------------------\n");
    if (maior * maior == s1 * s1 + s2 * s2) {
        printf("RESULTADO: E um triangulo RETANGULO!\n");
        printf("  Hipotenusa = %d  |  Catetos = %d e %d\n", maior, s1, s2);
    } else {
        printf("RESULTADO: NAO e um triangulo retangulo.\n");
        printf("  %d² %c %d² + %d²  (%d %c %d)\n",
               maior, maior * maior != s1 * s1 + s2 * s2 ? '!' : '=', s1, s2,
               maior * maior,
               maior * maior > s1 * s1 + s2 * s2 ? '>' : '<',
               s1 * s1 + s2 * s2);
    }
    printf("========================================\n");

    return 0;
}
