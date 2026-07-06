import java.util.*;

public class Main {
    public static void main(String[] args) {
      Scanner sc = new Scanner(System.in);

        double n1, n2, media;

        System.out.print("Primeira nota: ");
        n1 = sc.nextDouble();

        System.out.print("Segunda nota: ");
        n2 = sc.nextDouble();

        media = (n1 + n2) / 2;

        System.out.println("Média: " + media);

        if (media >= 7) {
            System.out.println("Aprovado");
        } else {
            System.out.println("Reprovado");
        }

        sc.close();

  }
}