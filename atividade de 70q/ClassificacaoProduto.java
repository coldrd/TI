import java.util.Scanner;

public class ClassificacaoProduto {

    public static void main(String[] args) {
        Scanner scanner = new Scanner(System.in);

        System.out.print("Digite o código do produto: ");
        int codigo = scanner.nextInt();

        String classificacao;

        if (codigo == 1) {
            classificacao = "Alimento não-perecível";
        } else if (codigo == 2 || codigo == 3 || codigo == 4) {
            classificacao = "Alimento perecível";
        } else if (codigo == 5 || codigo == 6) {
            classificacao = "Vestuário";
        } else if (codigo == 7) {
            classificacao = "Higiene pessoal";
        } else if (codigo == 8 || codigo == 9 || codigo == 10) {
            classificacao = "Utensílios domésticos";
        } else {
            classificacao = "Inválido";
        }

        System.out.println("Classificação: " + classificacao);

        scanner.close();
    }
}