public class ContaPalavras {

    // Rotina que recebe uma string e imprime quantas palavras ela contém
    public static void contarPalavras(String texto) {
        String textoTratado = texto.trim(); // remove espaços extras no início/fim

        if (textoTratado.isEmpty()) {
            System.out.println("A string não contém palavras.");
            return;
        }

        String[] palavras = textoTratado.split("\\s+"); // divide por 1 ou mais espaços em branco
        int quantidade = palavras.length;

        System.out.println("A string contém " + quantidade + " palavra(s).");
    }

    public static void main(String[] args) {
        java.util.Scanner scanner = new java.util.Scanner(System.in);

        System.out.print("Digite uma frase: ");
        String frase = scanner.nextLine();

        contarPalavras(frase);

        scanner.close();
    }
}