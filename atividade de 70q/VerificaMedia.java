import java.util.Scanner;

public class VerificaMedia {

    public static void main(String[] args) {
        Scanner scanner = new Scanner(System.in);
        int[] valores = new int[10];
        int soma = 0;

        for (int i = 0; i < 10; i++) {
            System.out.print("Digite o valor [" + i + "]: ");
            valores[i] = scanner.nextInt();
            soma += valores[i];
        }

        double media = soma / 10.0;

        boolean encontrou = false;

        for (int i = 0; i < 10; i++) {
            if (valores[i] == media) {
                System.out.println("O valor na posição " + i + " (" + valores[i] + ") é igual à média!");
                encontrou = true;
            }
        }

        System.out.printf("Média calculada: %.2f%n", media);

        if (!encontrou) {
            System.out.println("Nenhum valor é igual à média.");
        }

        scanner.close();
    }
}