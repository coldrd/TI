import java.util.Scanner;

public class CondicaoPagamento {

    public static void main(String[] args) {
        Scanner scanner = new Scanner(System.in);

        System.out.print("Digite o preço de etiqueta (PE): ");
        double precoEtiqueta = scanner.nextDouble();

        System.out.print("Digite o código da condição de pagamento (CP): ");
        int codigoCondicao = scanner.nextInt();

        double valorPago;

        switch (codigoCondicao) {
            case 1:
                valorPago = precoEtiqueta * 0.90; // 10% de desconto
                System.out.println("Condição: À vista em dinheiro ou cheque, com 10% de desconto");
                break;
            case 2:
                valorPago = precoEtiqueta * 0.95; // 5% de desconto
                System.out.println("Condição: À vista com cartão de crédito, com 5% de desconto");
                break;
            case 3:
                valorPago = precoEtiqueta; // preço normal, em 2 vezes sem juros
                System.out.println("Condição: Em 2 vezes, preço normal de etiqueta sem juros");
                break;
            case 4:
                valorPago = precoEtiqueta * 1.10; // 10% de acréscimo
                System.out.println("Condição: Em 3 vezes, preço de etiqueta com acréscimo de 10%");
                break;
            default:
                valorPago = -1; // código inválido
                System.out.println("Código de condição de pagamento inválido!");
                break;
        }

        if (valorPago >= 0) {
            System.out.printf("Valor a ser pago: R$ %.2f%n", valorPago);
        }

        scanner.close();
    }
}