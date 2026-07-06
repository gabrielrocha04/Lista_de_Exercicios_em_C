import java.util.*;

public class Main {
    public static void main(String[] args) {
      Scanner sc = new Scanner(System.in);

        int codigo;

        System.out.print("Digite o código do produto: ");
        codigo = sc.nextInt();

        switch (codigo) {

            case 1:
                System.out.println("Alimento não-perecível");
                break;

            case 2:
            case 3:
            case 4:
                System.out.println("Alimento perecível");
                break;

            case 5:
            case 6:
                System.out.println("Vestuário");
                break;

            case 7:
                System.out.println("Higiene pessoal");
                break;

            case 8:
            case 9:
            case 10:
                System.out.println("Utensílios domésticos");
                break;

            default:
                System.out.println("Código inválido.");
        }

        sc.close();
    }
}