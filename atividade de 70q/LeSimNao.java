import java.util.Scanner;

public class LeSimNao {

    // Rotina que aguarda um string do teclado e só retorna quando for "SIM" ou "NAO"
    public static int lerSimNao() {
        Scanner scanner = new Scanner(System.in);
        String resposta;

        while (true) {
            System.out.print("Digite SIM ou NAO: ");
            resposta = scanner.nextLine();

            if (resposta.equalsIgnoreCase("SIM")) {
                return 1;
            } else if (resposta.equalsIgnoreCase("NAO")) {
                return 0;
            } else {
                System.out.println("Valor inválido! Digite apenas SIM ou NAO.");
            }
        }
    }

    public static void main(String[] args) {
        int resultado = lerSimNao();
        System.out.println("Valor retornado: " + resultado);
    }
}