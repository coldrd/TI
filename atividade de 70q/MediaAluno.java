import java.util.Scanner;

public class MediaAluno {

    public static void main(String[] args) {
        Scanner scanner = new Scanner(System.in);

        System.out.print("Digite a primeira nota: ");
        double n1 = scanner.nextDouble();

        System.out.print("Digite a segunda nota: ");
        double n2 = scanner.nextDouble();

        System.out.print("Digite a terceira nota: ");
        double n3 = scanner.nextDouble();

        double media = (n1 + n2 + n3) / 3;

        System.out.printf("Média: %.2f%n", media);

        if (media >= 7) {
            System.out.println("Aprovado");
        } else if (media >= 3) {
            System.out.println("Você está em exame");

            System.out.print("Digite a nota do exame: ");
            double notaExame = scanner.nextDouble();

            double mediaFinal = (notaExame + media) / 2;

            System.out.printf("Média final: %.2f%n", mediaFinal);

            if (mediaFinal >= 5) {
                System.out.println("Aprovado no exame");
            } else {
                System.out.println("Reprovado no exame");
            }
        } else {
            System.out.println("Reprovado sem direito a exame");
        }

        scanner.close();
    }
}