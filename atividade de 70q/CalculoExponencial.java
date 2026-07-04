import java.util.Scanner;

public class CalculoExponencial {

    public static void main(String[] args) {
        Scanner scanner = new Scanner(System.in);

        System.out.print("Digite o valor de x: ");
        double x = scanner.nextDouble();

        double soma = 1.0;      // primeiro termo (x^0/0! = 1)
        double termo = 1.0;     // termo atual da série
        int n = 0;              // contador (expoente / fatorial)

        while (termo > 10E-6) {
            n++;
            termo = termo * x / n; // calcula o próximo termo a partir do anterior
            soma += termo;
        }

        System.out.printf("e^%.4f = %.6f%n", x, soma);

        scanner.close();
    }
}