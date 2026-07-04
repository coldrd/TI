import java.util.Scanner;

public class AprovacaoEmprestimo {

    public static void main(String[] args) {
        Scanner scanner = new Scanner(System.in);

        System.out.print("Digite o valor do empréstimo: ");
        double valorEmprestimo = scanner.nextDouble();

        System.out.print("Digite o número de parcelas: ");
        int numParcelas = scanner.nextInt();

        System.out.print("Digite o salário do solicitante: ");
        double salario = scanner.nextDouble();

        double valorParcela = valorEmprestimo / numParcelas;
        double limitePermitido = salario * 0.30; // 30% do salário

        System.out.printf("Valor da parcela: R$ %.2f%n", valorParcela);
        System.out.printf("Limite permitido (30%% do salário): R$ %.2f%n", limitePermitido);

        if (valorParcela <= limitePermitido) {
            System.out.println("Empréstimo APROVADO!");
        } else {
            System.out.println("Empréstimo NEGADO!");
        }

        scanner.close();
    }
}