import java.util.Scanner;

public class ConversorFahrenheitCelsius {

    public static void main(String[] args) {
        Scanner scanner = new Scanner(System.in);

        // ----- Item a) usando double -----
        System.out.print("Digite o valor em Fahrenheit (double): ");
        double fDouble = scanner.nextDouble();

        double cDouble = (fDouble - 32.0) * (5.0 / 9.0);

        System.out.printf("(a) %.2f Fahrenheit = %.2f Celsius%n", fDouble, cDouble);

        // ----- Item b) usando int -----
        System.out.print("Digite o valor em Fahrenheit (int): ");
        int fInt = scanner.nextInt();

        int cInt = (fInt - 32) * (5 / 9);

        System.out.println("(b) " + fInt + " Fahrenheit = " + cInt + " Celsius");

        scanner.close();
    }
}