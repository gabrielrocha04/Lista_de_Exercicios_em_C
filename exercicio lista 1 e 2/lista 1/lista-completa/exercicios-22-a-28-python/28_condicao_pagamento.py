precoEtiqueta = float(input("Digite o preco de etiqueta: "))
condicao = int(input("Digite o codigo da condicao de pagamento: "))

if condicao == 1:
    valorFinal = precoEtiqueta * 0.90
elif condicao == 2:
    valorFinal = precoEtiqueta * 0.95
elif condicao == 3:
    valorFinal = precoEtiqueta
elif condicao == 4:
    valorFinal = precoEtiqueta * 1.10
else:
    print("Condicao de pagamento invalida")
    exit()

print(f"Valor a ser pago: {valorFinal:.2f}")
