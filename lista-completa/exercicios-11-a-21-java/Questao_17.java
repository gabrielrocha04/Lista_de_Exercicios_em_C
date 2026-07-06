import java.util.*;

public class Main {
    public static void main(String[] args) {
      Scanner sc = new Scanner(System.in);

        double preco;
        int codigo;

        System.out.print("Preço do produto: ");
        preco = sc.nextDouble();

        System.out.print("Código de pagamento: ");
        codigo = sc.nextInt();

        switch (codigo) {

            case 1:
                preco = preco * 0.90;
                break;

            case 2:
                preco = preco * 0.95;
                break;

            case 3:
                break;

            case 4:
                preco = preco * 1.10;
                break;

            default:
                System.out.println("Código inválido.");
                return;
        }

        System.out.printf("Valor a pagar: R$ %.2f%n", preco);

        sc.close();

  }
}