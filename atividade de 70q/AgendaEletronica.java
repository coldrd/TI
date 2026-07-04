import java.util.Scanner;

public class AgendaEletronica {

    static final int CAPACIDADE = 100;

    static String[] nomes = new String[CAPACIDADE];
    static String[] enderecos = new String[CAPACIDADE];
    static String[] fones = new String[CAPACIDADE];
    static long[] ceps = new long[CAPACIDADE];
    static int totalCadastrados = 0;

    static Scanner scanner = new Scanner(System.in);

    public static void main(String[] args) {
        int opcao;

        do {
            exibirMenu();
            opcao = scanner.nextInt();
            scanner.nextLine(); // limpa o buffer do nextInt()

            switch (opcao) {
                case 1:
                    cadastrarPessoa();
                    break;
                case 2:
                    imprimirPessoa();
                    break;
                case 3:
                    imprimirPorLetra();
                    break;
                case 4:
                    System.out.println("Encerrando a agenda. Até logo!");
                    break;
                default:
                    System.out.println("Opção inválida! Tente novamente.");
                    break;
            }

            System.out.println();

        } while (opcao != 4);

        scanner.close();
    }

    static void exibirMenu() {
        System.out.println("===== AGENDA ELETRÔNICA =====");
        System.out.println("1 - Entrar um novo nome na agenda");
        System.out.println("2 - Imprimir dados de uma pessoa cadastrada");
        System.out.println("3 - Imprimir lista de nomes por letra inicial");
        System.out.println("4 - Fim");
        System.out.print("Escolha uma opção: ");
    }

    static void cadastrarPessoa() {
        if (totalCadastrados >= CAPACIDADE) {
            System.out.println("Agenda cheia! Não é possível cadastrar mais pessoas.");
            return;
        }

        System.out.print("Digite o nome: ");
        String nome = scanner.nextLine();

        System.out.print("Digite o endereço: ");
        String endereco = scanner.nextLine();

        System.out.print("Digite o telefone: ");
        String fone = scanner.nextLine();

        System.out.print("Digite o CEP: ");
        long cep = scanner.nextLong();
        scanner.nextLine(); // limpa buffer

        nomes[totalCadastrados] = nome;
        enderecos[totalCadastrados] = endereco;
        fones[totalCadastrados] = fone;
        ceps[totalCadastrados] = cep;

        totalCadastrados++;

        System.out.println("Pessoa cadastrada com sucesso!");
    }

    static void imprimirPessoa() {
        if (totalCadastrados == 0) {
            System.out.println("Nenhuma pessoa cadastrada ainda.");
            return;
        }

        System.out.print("Digite o nome da pessoa que deseja consultar: ");
        String busca = scanner.nextLine();

        boolean encontrou = false;

        for (int i = 0; i < totalCadastrados; i++) {
            if (nomes[i].equalsIgnoreCase(busca)) {
                System.out.println("----- Dados encontrados -----");
                System.out.println("Nome: " + nomes[i]);
                System.out.println("Endereço: " + enderecos[i]);
                System.out.println("Telefone: " + fones[i]);
                System.out.println("CEP: " + ceps[i]);
                encontrou = true;
            }
        }

        if (!encontrou) {
            System.out.println("Pessoa não encontrada na agenda.");
        }
    }

    static void imprimirPorLetra() {
        if (totalCadastrados == 0) {
            System.out.println("Nenhuma pessoa cadastrada ainda.");
            return;
        }

        System.out.print("Digite a letra inicial desejada: ");
        String letraStr = scanner.nextLine();

        if (letraStr.isEmpty()) {
            System.out.println("Nenhuma letra digitada.");
            return;
        }

        char letra = Character.toUpperCase(letraStr.charAt(0));
        boolean encontrou = false;

        System.out.println("----- Nomes que começam com '" + letra + "' -----");

        for (int i = 0; i < totalCadastrados; i++) {
            if (Character.toUpperCase(nomes[i].charAt(0)) == letra) {
                System.out.println(nomes[i]);
                encontrou = true;
            }
        }

        if (!encontrou) {
            System.out.println("Nenhum nome encontrado com essa letra inicial.");
        }
    }
}