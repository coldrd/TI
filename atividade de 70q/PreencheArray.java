import java.util.Scanner;

public class PreencheArray {

    // Rotina que recebe o array e a quantidade de valores a solicitar,
    // preenche o array com os valores digitados pelo usuário e o devolve
    public static double[] preencherArray(double[] array, int quantidade) {
        Scanner scanner = new Scanner(System.in);

        for (int i = 0; i < quantidade; i++) {
            System.out.print("Digite o valor [" + i + "]: ");
            array[i] = scanner.nextDouble();
        }

        return array;
    }

    public static void main(String[] args) {
        Scanner scanner = new Scanner(System.in);

        System.out.print("Digite quantos valores deseja informar: ");
        int quantidade = scanner.nextInt();

        double[] valores = new double[quantidade];

        valores = preencherArray(valores, quantidade);

        System.out.println("Array preenchido:");
        for (double v : valores) {
            System.out.printf("%.2f ", v);
        }
        System.out.println();
    }
}