nota1 = float(input("Digite a nota 1: "))
nota2 = float(input("Digite a nota 2: "))

media = (nota1 + nota2) / 2

if media == 10:
    print("Aprovado com distincao")
elif media >= 7:
    print("Aprovado")
elif media >= 3:
    print("Exame")
else:
    print("Reprovado")
