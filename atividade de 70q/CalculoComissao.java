import java.util.Scanner;

public class CalculoComissao {

    public static void main(String[] args) {
        Scanner scanner = new Scanner(System.in);

        final double PRECO_UNIDADE = 45.00;
        final double SALARIO_BASE = 250.00;

        System.out.print("Digite a quantidade de unidades vendidas: ");
        int unidadesVendidas = scanner.nextInt();

        double vendaBruta = unidadesVendidas * PRECO_UNIDADE;
        double comissao;

        if (vendaBruta > 1000) {
            comissao = vendaBruta * 0.09; // 9%
        } else {
            comissao = vendaBruta * 0.05; // 5%
        }

        double totalRecebido = SALARIO_BASE + comissao;

        System.out.printf("Venda bruta: R$ %.2f%n", vendaBruta);
        System.out.printf("Comissão: R$ %.2f%n", comissao);
        System.out.printf("Total recebido na semana: R$ %.2f%n", totalRecebido);

        scanner.close();
    }
}