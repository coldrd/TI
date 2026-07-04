public class MinhaStrCpy {

    // Rotina que imita o comportamento da função strcpy da linguagem C
    public static void strcpy(char[] destino, char[] origem) {
        int i = 0;

        while (origem[i] != '\0') {
            destino[i] = origem[i];
            i++;
        }
        destino[i] = '\0'; // marca o fim da string, igual em C

    }

    public static void main(String[] args) {
        String textoOrigem = "Java";

        // Cria o array de origem manualmente, com caractere nulo no final (como em C)
        char[] origem = new char[textoOrigem.length() + 1];
        for (int i = 0; i < textoOrigem.length(); i++) {
            origem[i] = textoOrigem.charAt(i);
        }
        origem[textoOrigem.length()] = '\0';

        // Cria o destino com espaço suficiente
        char[] destino = new char[50];

        strcpy(destino, origem);

        // Converte o array de destino de volta para String (até o '\0') para exibir
        String resultado = new String(destino).split("\0")[0];

        System.out.println("Origem: " + new String(origem).split("\0")[0]);
        System.out.println("Destino copiado: " + resultado);
    }
}