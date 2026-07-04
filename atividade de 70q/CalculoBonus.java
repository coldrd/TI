import java.util.Scanner;

public class CalculoBonus {

    public static void main(String[] args) {
        Scanner scanner = new Scanner(System.in);

        System.out.print("Digite o salário do funcionário: ");
        double salario = scanner.nextDouble();

        System.out.print("Digite o tempo de serviço (em anos): ");
        int tempoServico = scanner.nextInt();

        double bonus;

        if (tempoServico >= 5) {
            bonus = salario * 0.20; // 20%
        } else {
            bonus = salario * 0.10; // 10%
        }

        System.out.printf("O valor do bônus recebido é: R$ %.2f%n", bonus);

        scanner.close();
    }
}