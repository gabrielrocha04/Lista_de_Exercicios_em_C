import java.util.*;

public class Main {
    public static void main(String[] args) {
      Scanner sc = new Scanner(System.in);

        double n1, n2, n3, media, exame, mediaFinal;

        System.out.print("Nota 1: ");
        n1 = sc.nextDouble();

        System.out.print("Nota 2: ");
        n2 = sc.nextDouble();

        System.out.print("Nota 3: ");
        n3 = sc.nextDouble();

        media = (n1 + n2 + n3) / 3;

        if (media >= 7) {
            System.out.println("Aprovado");
        } else if (media >= 3) {

            System.out.println("Você está em exame.");

            System.out.print("Nota do exame: ");
            exame = sc.nextDouble();

            mediaFinal = (media + exame) / 2;

            System.out.println("Média final: " + mediaFinal);

            if (mediaFinal >= 5) {
                System.out.println("Aprovado no exame");
            } else {
                System.out.println("Reprovado no exame");
            }

        } else {
            System.out.println("Reprovado sem direito a exame");
        }

        sc.close();
  }
}