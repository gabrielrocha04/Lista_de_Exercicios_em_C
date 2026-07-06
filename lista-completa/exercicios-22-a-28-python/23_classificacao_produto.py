codigo = int(input("Digite o codigo do produto: "))

if codigo == 1:
    print("Alimento nao-perecivel")
elif codigo in (2, 3, 4):
    print("Alimento perecivel")
elif codigo in (5, 6):
    print("Vestuario")
elif codigo == 7:
    print("Higiene pessoal")
elif 8 <= codigo <= 10:
    print("Utensilios domesticos")
else:
    print("Codigo invalido")
