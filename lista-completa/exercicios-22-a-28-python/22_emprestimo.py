valor = float(input("Valor do emprestimo: "))
parcelas = int(input("Numero de parcelas: "))
salario = float(input("Salario do solicitante: "))

parcela = valor / parcelas

if parcela <= salario * 0.30:
    print("Emprestimo aprovado!")
else:
    print("Emprestimo negado!")
