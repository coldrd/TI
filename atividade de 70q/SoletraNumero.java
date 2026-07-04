import java.util.Scanner;

public class SoletraNumero {

    public static void main(String[] args) {
        Scanner scanner = new Scanner(System.in);

        System.out.print("Digite um número inteiro: ");
        String numero = scanner.next(); // lê como string para tratar sinal e cada dígito facilmente

        String[] nomes = {"zero", "um", "dois", "três", "quatro", "cinco", "seis", "sete", "oito", "nove"};

        StringBuilder resultado = new StringBuilder();

        for (int i = 0; i < numero.length(); i++) {
            char c = numero.charAt(i);

            if (c == '-') {
                resultado.append("menos");
            } else {
                int digito = c - '0'; // converte o caractere para o número correspondente
                resultado.append(nomes[digito]);
            }

            if (i < numero.length() - 1) {
                resultado.append(", ");
            }
        }

        System.out.println(numero + ": " + resultado);

        scanner.close();
    }
}