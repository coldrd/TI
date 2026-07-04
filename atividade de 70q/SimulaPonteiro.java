public class SimulaPonteiro {

    public static void main(String[] args) {
        int a, b;
        int[] c; // simula um "ponteiro" usando array de 1 posição

        int[] va = new int[1]; // "endereço" de a
        int[] vb = new int[1]; // "endereço" de b

        va[0] = 4; // a = 4
        vb[0] = 3; // b = 3

        c = va;         // c aponta para "a" (c = &a)
        c[0] = c[0] + 1; // *c = *c + 1  →  a = 5

        c = vb;          // c aponta para "b" (c = &b)
        vb[0] = vb[0] + 4; // b = b + 4  →  b = 7

        a = va[0];
        b = vb[0];

        System.out.println(a + " " + b + " " + c[0]);
    }
}