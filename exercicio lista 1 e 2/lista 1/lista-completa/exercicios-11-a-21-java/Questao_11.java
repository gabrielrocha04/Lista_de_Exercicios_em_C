import java.util.*;

public class Main {
    public static void main(String[] args) {
      Scanner sc = new Scanner(System.in);

        double salario, bonus;
        int tempo;

        System.out.print("Digite o salário: ");
        salario = sc.nextDouble();

        System.out.print("Tempo de serviço (anos): ");
        tempo = sc.nextInt();

        if (tempo >= 5) {
            bonus = salario * 0.20;
        } else {
            bonus = salario * 0.10;
        }

        System.out.printf("Bônus recebido: R$ %.2f%n", bonus);

        sc.close();
  }
}