public class TabelaASCII {

    public static void main(String[] args) {
        System.out.println("Decimal\tHexa\tCaracter");
        System.out.println("---------------------------");

        for (int codigo = 0; codigo <= 127; codigo++) {
            String hexadecimal = Integer.toHexString(codigo);
            char caractere = (char) codigo;

            // Alguns códigos são não-imprimíveis (controle), então tratamos isso
            if (codigo < 32 || codigo == 127) {
                System.out.println(codigo + "\t" + hexadecimal + "\t[não-imprimível]");
            } else {
                System.out.println(codigo + "\t" + hexadecimal + "\t" + caractere);
            }
        }
    }
}