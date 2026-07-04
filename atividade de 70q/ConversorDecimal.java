import java.util.Scanner;

public class ConversorDecimal {

    public static void main(String[] args) {
        Scanner scanner = new Scanner(System.in);

        System.out.print("Digite um número decimal: ");
        int numero = scanner.nextInt();

        String hexadecimal = Integer.toHexString(numero);
        String octal = Integer.toOctalString(numero);

        System.out.println("Decimal: " + numero);
        System.out.println("Hexadecimal: " + hexadecimal);
        System.out.println("Octal: " + octal);

        scanner.close();
    }
}