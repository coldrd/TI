import java.util.Scanner;

public class LeNotas {

    // Função que lê e retorna as 3 notas de um aluno
    public static double[] lerNotas() {
        Scanner scanner = new Scanner(System.in);
        double[] notas = new double[3];

        for (int i = 0; i < 3; i++) {
            System.out.print("Digite a nota " + (i + 1) + ": ");
            notas[i] = scanner.nextDouble();
        }

        return notas;
    }

    public static void main(String[] args) {
        double[] notasAluno = lerNotas();

        System.out.println("Notas digitadas:");
        for (int i = 0; i < notasAluno.length; i++) {
            System.out.printf("Nota %d: %.2f%n", (i + 1), notasAluno[i]);
        }
    }
}