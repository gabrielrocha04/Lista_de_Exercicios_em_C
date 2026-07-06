nota1 = float(input("Digite a nota 1: "))
nota2 = float(input("Digite a nota 2: "))
nota3 = float(input("Digite a nota 3: "))

media = (nota1 + nota2 + nota3) / 3

if media >= 7:
    print("Aprovado")
elif media >= 3:
    print("Voce esta em exame")
    notaExame = float(input("Digite a nota do exame: "))

    mediaFinal = (notaExame + media) / 2
    print(f"Media final: {mediaFinal:.2f}")

    if mediaFinal >= 5:
        print("Aprovado no exame")
    else:
        print("Reprovado no exame")
else:
    print("Reprovado sem direito a exame")
