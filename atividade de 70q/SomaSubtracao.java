import java.util.Scanner;

public class SomaSubtracao {

    // Em C, aqui haveria uma diretiva de pré-processador como:
    // #define ANSI  (ou #define KR)
    // Em Java não existe pré-processador, mas mantemos a constante
    // apenas para referência/documentação do estilo adotado.
    static final String PADRAO = "ANSI"; // Java sempre usa protótipos no estilo ANSI

    public static void main(String[] args) {
        Scanner scanner = new Scanner(System.in);

        System.out.print("Digite o primeiro número: ");
        int a = scanner.nextInt();

        System.out.print("Digite o segundo número: ");
        int b = scanner.nextInt();

        int resultadoSoma = soma(a, b);
        int resultadoSubtracao = subtracao(a, b);

        System.out.println("Padrão de protótipo utilizado: " + PADRAO);
        System.out.println("Soma: " + resultadoSoma);
        System.out.println("Subtração: " + resultadoSubtracao);

        scanner.close();
    }

    // Protótipo estilo ANSI (único suportado em Java)
    public static int soma(int a, int b) {
        return a + b;
    }

    public static int subtracao(int a, int b) {
        return a - b;
    }
}