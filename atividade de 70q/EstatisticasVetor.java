import java.util.Scanner;

public class EstatisticasVetor {

    // Classe auxiliar para agrupar os três resultados
    static class Resultado {
        double media;
        int menor;
        int maior;

        Resultado(double media, int menor, int maior) {
            this.media = media;
            this.menor = menor;
            this.maior = maior;
        }
    }

    // Rotina que recebe o vetor (o último valor é apenas um sentinela, não entra nos cálculos)
    public static Resultado calcularEstatisticas(int[] vetor) {
        int quantidade = vetor.length - 1; // desconsidera o último valor
        int soma = 0;
        int menor = vetor[0];
        int maior = vetor[0];

        for (int i = 0; i < quantidade; i++) {
            soma += vetor[i];

            if (vetor[i] < menor) {
                menor = vetor[i];
            }
            if (vetor[i] > maior) {
                maior = vetor[i];
            }
        }

        double media = (double) soma / quantidade;

        return new Resultado(media, menor, maior);
    }

    public static void main(String[] args) {
        Scanner scanner = new Scanner(System.in);

        System.out.print("Digite quantos valores (sem contar o sentinela final): ");
        int n = scanner.nextInt();

        int[] vetor = new int[n + 1]; // +1 para o sentinela

        for (int i = 0; i < n; i++) {
            System.out.print("Digite o valor [" + i + "]: ");
            vetor[i] = scanner.nextInt();
        }

        vetor[n] = -1; // valor sentinela (último, não entra nos cálculos)

        Resultado resultado = calcularEstatisticas(vetor);

        System.out.printf("Média: %.2f%n", resultado.media);
        System.out.println("Menor valor: " + resultado.menor);
        System.out.println("Maior valor: " + resultado.maior);

        scanner.close();
    }
}