import java.util.*;

public class Main {
    public static void main(String[] args) {
      Scanner sc = new Scanner(System.in);

        int codigo;

        System.out.print("Digite o código do produto: ");
        codigo = sc.nextInt();

        if (codigo == 1) {
            System.out.println("Alimento não-perecível");
        } else if (codigo == 2 || codigo == 3 || codigo == 4) {
            System.out.println("Alimento perecível");
        } else if (codigo == 5 || codigo == 6) {
            System.out.println("Vestuário");
        } else if (codigo == 7) {
            System.out.println("Higiene pessoal");
        } else if (codigo == 8 || codigo == 9 || codigo == 10) {
            System.out.println("Utensílios domésticos");
        } else {
            System.out.println("Código inválido.");
        }

        sc.close();
    }
}