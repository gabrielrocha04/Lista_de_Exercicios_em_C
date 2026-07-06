# ============================================================
#   30 DESAFIOS DE PROGRAMAÇÃO EM PYTHON
#   Instrutor: Filipe Fernandes | Turma: INF 21
#   Disciplina: Modelagem de Software
# ============================================================

# ============================================================
# SEÇÃO 1 — ESTRUTURAS SEQUENCIAIS E CONDICIONAIS (INICIANTE)
# ============================================================

# ------------------------------------------------------------
# EXERCÍCIO 01 — CONVERSOR DE MOEDAS
# Como funciona:
#   1. Pedimos o valor em Reais com input()
#   2. float() converte o texto digitado para número decimal
#   3. Dividimos pelo câmbio para obter USD e EUR
#   4. f-string com :.2f formata para 2 casas decimais
# ------------------------------------------------------------
def ex01():
    print("\n=== EX 01 — Conversor de Moedas ===")
    CAMBIO_USD = 5.10   # 1 USD = R$ 5,10
    CAMBIO_EUR = 5.55   # 1 EUR = R$ 5,55

    valor_brl = float(input("Digite o valor em Reais (R$): "))
    valor_usd = valor_brl / CAMBIO_USD
    valor_eur = valor_brl / CAMBIO_EUR

    print(f"R$ {valor_brl:.2f} equivale a:")
    print(f"  USD: $ {valor_usd:.2f}")
    print(f"  EUR: € {valor_eur:.2f}")


# ------------------------------------------------------------
# EXERCÍCIO 02 — ÁREA DO CÍRCULO
# Como funciona:
#   1. Importamos math para usar math.pi (valor preciso de π)
#   2. Recebemos o raio via input e convertemos para float
#   3. Aplicamos A = π × r²  (r**2 é r elevado ao quadrado)
# ------------------------------------------------------------
def ex02():
    import math
    print("\n=== EX 02 — Área do Círculo ===")
    raio = float(input("Digite o raio do círculo: "))
    area = math.pi * raio ** 2
    print(f"Área do círculo com raio {raio}: {area:.2f}")


# ------------------------------------------------------------
# EXERCÍCIO 03 — CÁLCULO DE SALÁRIO LÍQUIDO
# Como funciona:
#   1. Calculamos salário bruto = valor_hora × horas
#   2. Calculamos cada desconto separadamente
#   3. Salário líquido = bruto - IR - INSS
# ------------------------------------------------------------
def ex03():
    print("\n=== EX 03 — Salário Líquido ===")
    valor_hora = float(input("Valor por hora (R$): "))
    horas      = float(input("Horas trabalhadas no mês: "))

    bruto = valor_hora * horas
    ir    = bruto * 0.11   # 11% Imposto de Renda
    inss  = bruto * 0.08   # 8% INSS
    liquido = bruto - ir - inss

    print(f"Salário Bruto : R$ {bruto:.2f}")
    print(f"Desconto IR   : R$ {ir:.2f}")
    print(f"Desconto INSS : R$ {inss:.2f}")
    print(f"Salário Líq.  : R$ {liquido:.2f}")


# ------------------------------------------------------------
# EXERCÍCIO 04 — VERIFICADOR DE ANO BISSEXTO
# Como funciona:
#   Regras do calendário gregoriano:
#   - Divisível por 4 → candidato a bissexto
#   - Divisível por 100 → NÃO é bissexto (exceto...)
#   - Divisível por 400 → É bissexto novamente
#   Usamos operador % (módulo = resto da divisão)
# ------------------------------------------------------------
def ex04():
    print("\n=== EX 04 — Ano Bissexto ===")
    ano = int(input("Digite um ano: "))

    if (ano % 4 == 0 and ano % 100 != 0) or (ano % 400 == 0):
        print(f"{ano} É bissexto.")
    else:
        print(f"{ano} NÃO é bissexto.")


# ------------------------------------------------------------
# EXERCÍCIO 05 — CLASSIFICADOR DE TRIÂNGULOS
# Como funciona:
#   1. Ordenamos os lados (sorted) para facilitar a comparação
#   2. Regra da validade: a soma de quaisquer dois lados
#      deve ser maior que o terceiro lado
#   3. Classificamos por igualdade entre os lados
# ------------------------------------------------------------
def ex05():
    print("\n=== EX 05 — Classificador de Triângulos ===")
    a = float(input("Lado A: "))
    b = float(input("Lado B: "))
    c = float(input("Lado C: "))

    # Validação: condição do triângulo
    if a + b > c and a + c > b and b + c > a:
        if a == b == c:
            print("Triângulo EQUILÁTERO (três lados iguais)")
        elif a == b or b == c or a == c:
            print("Triângulo ISÓSCELES (dois lados iguais)")
        else:
            print("Triângulo ESCALENO (todos os lados diferentes)")
    else:
        print("Os lados não formam um triângulo válido.")


# ------------------------------------------------------------
# EXERCÍCIO 06 — CALCULADORA DE IMC
# Como funciona:
#   IMC = peso / (altura ** 2)
#   Usamos if/elif/else em cadeia para a classificação
# ------------------------------------------------------------
def ex06():
    print("\n=== EX 06 — IMC com Diagnóstico ===")
    peso   = float(input("Peso (kg): "))
    altura = float(input("Altura (m): "))

    imc = peso / (altura ** 2)
    print(f"IMC: {imc:.2f}")

    if imc < 18.5:
        print("Classificação: Baixo peso")
    elif imc < 25:
        print("Classificação: Peso normal")
    elif imc < 30:
        print("Classificação: Sobrepeso")
    else:
        print("Classificação: Obesidade")


# ------------------------------------------------------------
# EXERCÍCIO 07 — SIMULADOR DE CAIXA ELETRÔNICO
# Como funciona:
#   Usamos divisão inteira (//) para saber quantas notas cabem
#   Usamos módulo (%) para saber o resto após cada nota
#   Ex: 130 // 50 = 2 notas de 50; 130 % 50 = 30 restante
# ------------------------------------------------------------
def ex07():
    print("\n=== EX 07 — Caixa Eletrônico ===")
    valor = int(input("Valor a sacar (múltiplo de 10): R$ "))

    notas_50 = valor // 50
    valor    = valor % 50
    notas_20 = valor // 20
    valor    = valor % 20
    notas_10 = valor // 10

    print(f"Notas de R$50: {notas_50}")
    print(f"Notas de R$20: {notas_20}")
    print(f"Notas de R$10: {notas_10}")


# ------------------------------------------------------------
# EXERCÍCIO 08 — REAJUSTE SALARIAL
# Como funciona:
#   Condição simples com if/else para escolher o percentual
#   O aumento é calculado multiplicando pelo percentual
# ------------------------------------------------------------
def ex08():
    print("\n=== EX 08 — Reajuste Salarial ===")
    salario = float(input("Salário atual: R$ "))

    if salario <= 2000:
        percentual = 15
    else:
        percentual = 10

    aumento      = salario * (percentual / 100)
    novo_salario = salario + aumento

    print(f"Salário antigo : R$ {salario:.2f}")
    print(f"Reajuste       : {percentual}%")
    print(f"Novo salário   : R$ {novo_salario:.2f}")


# ------------------------------------------------------------
# EXERCÍCIO 09 — VALIDADOR DE TRIÂNGULO RETÂNGULO
# Como funciona:
#   Teorema de Pitágoras: a² + b² = c² (c = hipotenusa)
#   Ordenamos os lados com sorted() para que o maior fique
#   sempre em c (índice -1 = último elemento da lista)
# ------------------------------------------------------------
def ex09():
    print("\n=== EX 09 — Triângulo Retângulo (Pitágoras) ===")
    lados = sorted([
        int(input("Lado 1: ")),
        int(input("Lado 2: ")),
        int(input("Lado 3: "))
    ])
    a, b, c = lados[0], lados[1], lados[2]

    if a**2 + b**2 == c**2:
        print("É um triângulo RETÂNGULO.")
    else:
        print("NÃO é um triângulo retângulo.")


# ------------------------------------------------------------
# EXERCÍCIO 10 — CONVERSOR DE TEMPERATURA
# Como funciona:
#   Exibimos um menu numérico, lemos a opção com input()
#   Aplicamos a fórmula correspondente à escolha
#   °F = (°C × 9/5) + 32  |  °C = (°F - 32) × 5/9
# ------------------------------------------------------------
def ex10():
    print("\n=== EX 10 — Conversor de Temperatura ===")
    print("1 - Celsius → Fahrenheit")
    print("2 - Fahrenheit → Celsius")
    opcao = input("Escolha (1 ou 2): ")

    if opcao == "1":
        c = float(input("Temperatura em °C: "))
        f = (c * 9/5) + 32
        print(f"{c}°C = {f:.2f}°F")
    elif opcao == "2":
        f = float(input("Temperatura em °F: "))
        c = (f - 32) * 5/9
        print(f"{f}°F = {c:.2f}°C")
    else:
        print("Opção inválida.")


# ============================================================
# SEÇÃO 2 — ESTRUTURAS DE REPETIÇÃO E COLEÇÕES (INTERMEDIÁRIO)
# ============================================================

# ------------------------------------------------------------
# EXERCÍCIO 11 — TABUADA DINÂMICA
# Como funciona:
#   for i in range(1, 11) gera números de 1 a 10
#   A cada iteração multiplicamos pelo número escolhido
# ------------------------------------------------------------
def ex11():
    print("\n=== EX 11 — Tabuada ===")
    num = int(input("Digite um número: "))
    for i in range(1, 11):
        print(f"{num} x {i:2} = {num * i}")


# ------------------------------------------------------------
# EXERCÍCIO 12 — ANÁLISE ESTATÍSTICA
# Como funciona:
#   Loop while infinito que só para com número negativo
#   Guardamos todos os números em uma lista
#   Usamos min(), max() e sum()/len() para as estatísticas
# ------------------------------------------------------------
def ex12():
    print("\n=== EX 12 — Análise Estatística ===")
    numeros = []
    while True:
        n = float(input("Digite um número (negativo para sair): "))
        if n < 0:
            break
        numeros.append(n)   # adiciona à lista

    if numeros:
        print(f"Média  : {sum(numeros)/len(numeros):.2f}")
        print(f"Maior  : {max(numeros)}")
        print(f"Menor  : {min(numeros)}")
    else:
        print("Nenhum número digitado.")


# ------------------------------------------------------------
# EXERCÍCIO 13 — FATORIAL COM WHILE
# Como funciona:
#   Começamos resultado = 1
#   Multiplicamos por 1, depois 2, depois 3... até n
#   Ex: 5! = 1×2×3×4×5 = 120
# ------------------------------------------------------------
def ex13():
    print("\n=== EX 13 — Fatorial ===")
    n = int(input("Digite um número inteiro positivo: "))
    resultado = 1
    contador  = 1
    while contador <= n:
        resultado *= contador   # mesmo que resultado = resultado * contador
        contador  += 1
    print(f"{n}! = {resultado}")


# ------------------------------------------------------------
# EXERCÍCIO 14 — SEQUÊNCIA DE FIBONACCI
# Como funciona:
#   Fibonacci: cada número é a soma dos dois anteriores
#   0, 1, 1, 2, 3, 5, 8, 13, 21...
#   Guardamos os dois últimos valores (a, b) e somamos
# ------------------------------------------------------------
def ex14():
    print("\n=== EX 14 — Fibonacci ===")
    n = int(input("Quantos termos deseja gerar? "))
    a, b = 0, 1
    for i in range(n):
        print(a, end=" ")
        a, b = b, a + b   # troca simultânea: novo a=b, novo b=a+b
    print()


# ------------------------------------------------------------
# EXERCÍCIO 15 — DETECTOR DE NÚMEROS PRIMOS
# Como funciona:
#   Primo: divisível apenas por 1 e por ele mesmo
#   Testamos divisores de 2 até √n (range(2, n//2 + 1))
#   Se algum divide exatamente (% == 0), não é primo
# ------------------------------------------------------------
def ex15():
    print("\n=== EX 15 — Número Primo ===")
    n = int(input("Digite um número inteiro: "))
    if n < 2:
        print("Não é primo.")
        return
    primo = True
    for i in range(2, int(n**0.5) + 1):
        if n % i == 0:
            primo = False
            break
    print(f"{n} {'É' if primo else 'NÃO é'} um número primo.")


# ------------------------------------------------------------
# EXERCÍCIO 16 — INVERSOR DE LISTA SEM FUNÇÕES NATIVAS
# Como funciona:
#   Criamos uma lista vazia e vamos inserindo sempre na posição 0
#   Isso empurra os anteriores para a direita, invertendo a ordem
#   Alternativa: percorrer de trás para frente com range(n-1, -1, -1)
# ------------------------------------------------------------
def ex16():
    print("\n=== EX 16 — Inversor de Lista ===")
    lista    = [10, 20, 30, 40, 50, 60, 70, 80, 90, 100]
    invertida = []
    for i in range(len(lista) - 1, -1, -1):   # de 9 até 0, passo -1
        invertida.append(lista[i])
    print(f"Original : {lista}")
    print(f"Invertida: {invertida}")


# ------------------------------------------------------------
# EXERCÍCIO 17 — FILTRO DE PARES COM LIST COMPREHENSION
# Como funciona:
#   [expressão for variável in iterável if condição]
#   range(1, 51) gera de 1 a 50
#   n % 2 == 0 verifica se é par
# ------------------------------------------------------------
def ex17():
    print("\n=== EX 17 — Números Pares (List Comprehension) ===")
    pares = [n for n in range(1, 51) if n % 2 == 0]
    print(f"Pares de 1 a 50: {pares}")


# ------------------------------------------------------------
# EXERCÍCIO 18 — DICIONÁRIO DE MÉDIA ESCOLAR
# Como funciona:
#   Dicionários armazenam pares chave:valor
#   aluno["nome"] = "João"  acessa o valor pela chave
#   Calculamos a média e adicionamos como nova chave
# ------------------------------------------------------------
def ex18():
    print("\n=== EX 18 — Dicionário de Média Escolar ===")
    aluno = {
        "nome"  : input("Nome do aluno: "),
        "nota1" : float(input("Nota 1: ")),
        "nota2" : float(input("Nota 2: ")),
        "nota3" : float(input("Nota 3: "))
    }
    aluno["media"] = (aluno["nota1"] + aluno["nota2"] + aluno["nota3"]) / 3
    print("\nDicionário completo:", aluno)
    print(f"Média final: {aluno['media']:.2f}")


# ------------------------------------------------------------
# EXERCÍCIO 19 — CONTADOR DE CARACTERES ÚNICOS
# Como funciona:
#   set() armazena apenas elementos únicos (sem repetição)
#   Removemos espaços com replace(" ", "")
#   len() conta quantos elementos únicos existem no set
# ------------------------------------------------------------
def ex19():
    print("\n=== EX 19 — Caracteres Únicos ===")
    frase  = input("Digite uma frase: ")
    sem_espacos = frase.replace(" ", "")
    unicos = set(sem_espacos)
    print(f"Caracteres únicos ({len(unicos)}): {sorted(unicos)}")


# ------------------------------------------------------------
# EXERCÍCIO 20 — CONTADOR DE PALAVRAS
# Como funciona:
#   .split() quebra o texto em lista de palavras (pelo espaço)
#   .lower() padroniza tudo em minúsculo
#   Se a palavra já está no dicionário, incrementa; senão, inicia em 1
# ------------------------------------------------------------
def ex20():
    print("\n=== EX 20 — Contador de Palavras ===")
    texto   = input("Digite um parágrafo: ")
    palavras = texto.lower().split()
    contagem = {}
    for palavra in palavras:
        if palavra in contagem:
            contagem[palavra] += 1
        else:
            contagem[palavra] = 1
    print("\nFrequência de palavras:")
    for p, c in sorted(contagem.items()):
        print(f"  '{p}': {c}x")


# ============================================================
# SEÇÃO 3 — FUNÇÕES, EXCEÇÕES E ARQUIVOS (AVANÇADO)
# ============================================================

# ------------------------------------------------------------
# EXERCÍCIO 21 — MDC COM ALGORITMO DE EUCLIDES
# Como funciona:
#   Algoritmo de Euclides: MDC(a,b) = MDC(b, a%b)
#   Repetimos enquanto b != 0; quando b chega a 0, a é o MDC
#   Ex: MDC(48,18) → MDC(18,12) → MDC(12,6) → MDC(6,0) → 6
# ------------------------------------------------------------
def calcular_mdc(a, b):
    while b != 0:
        a, b = b, a % b
    return a

def ex21():
    print("\n=== EX 21 — MDC (Algoritmo de Euclides) ===")
    a = int(input("Primeiro número: "))
    b = int(input("Segundo número: "))
    print(f"MDC({a}, {b}) = {calcular_mdc(a, b)}")


# ------------------------------------------------------------
# EXERCÍCIO 22 — VALIDADOR DE CPF SIMPLIFICADO
# Como funciona:
#   .replace() remove pontos e traços do CPF formatado
#   .isdigit() verifica se só contém dígitos
#   len() verifica se tem exatamente 11 caracteres
# ------------------------------------------------------------
def validar_cpf(cpf):
    cpf_limpo = cpf.replace(".", "").replace("-", "")
    return len(cpf_limpo) == 11 and cpf_limpo.isdigit()

def ex22():
    print("\n=== EX 22 — Validador de CPF ===")
    cpf = input("Digite um CPF (ex: 123.456.789-00): ")
    if validar_cpf(cpf):
        print("CPF válido no formato.")
    else:
        print("CPF INVÁLIDO. Deve ter 11 dígitos numéricos.")


# ------------------------------------------------------------
# EXERCÍCIO 23 — CONVERSOR DE ALGARISMOS ROMANOS
# Como funciona:
#   Mapeamos cada símbolo romano para seu valor inteiro
#   Percorremos a string; se o próximo símbolo for maior,
#   subtraímos (regra da subtração: IV=4, IX=9, etc.)
#   Caso contrário, somamos normalmente
# ------------------------------------------------------------
def romano_para_inteiro(romano):
    valores = {'I':1,'V':5,'X':10,'L':50,'C':100,'D':500,'M':1000}
    total = 0
    for i in range(len(romano)):
        atual = valores[romano[i]]
        prox  = valores[romano[i+1]] if i+1 < len(romano) else 0
        if atual < prox:
            total -= atual
        else:
            total += atual
    return total

def ex23():
    print("\n=== EX 23 — Algarismos Romanos ===")
    romano = input("Digite o número romano (ex: XIV): ").upper()
    print(f"{romano} = {romano_para_inteiro(romano)}")


# ------------------------------------------------------------
# EXERCÍCIO 24 — CALCULADORA ROBUSTA COM EXCEÇÕES
# Como funciona:
#   try: tenta executar o código arriscado
#   except ValueError: captura erro se o usuário digitar texto
#   except ZeroDivisionError: captura divisão por zero
#   finally: executa sempre, com ou sem erro (opcional mas útil)
# ------------------------------------------------------------
def ex24():
    print("\n=== EX 24 — Calculadora com Tratamento de Exceções ===")
    try:
        a = float(input("Numerador: "))
        b = float(input("Denominador: "))
        resultado = a / b
        print(f"{a} / {b} = {resultado:.4f}")
    except ValueError:
        print("Erro: digite apenas números!")
    except ZeroDivisionError:
        print("Erro: não é possível dividir por zero!")


# ------------------------------------------------------------
# EXERCÍCIO 25 — SALVAR NOTAS EM ARQUIVO
# Como funciona:
#   open(arquivo, "a") abre em modo append (acrescenta ao final)
#   with garante que o arquivo é fechado automaticamente
#   \n é o caractere de nova linha
# ------------------------------------------------------------
def ex25():
    print("\n=== EX 25 — Salvar Notas em Arquivo ===")
    while True:
        nome = input("Nome do aluno (ou 'sair'): ")
        if nome.lower() == "sair":
            break
        nota = float(input(f"Nota de {nome}: "))
        with open("notas.txt", "a") as arquivo:
            arquivo.write(f"{nome},{nota}\n")
    print("Dados salvos em 'notas.txt'.")


# ------------------------------------------------------------
# EXERCÍCIO 26 — LER E ANALISAR ARQUIVO
# Como funciona:
#   open(arquivo, "r") abre em modo leitura
#   .strip() remove espaços e \n do início/fim de cada linha
#   .split(",") divide a linha pelo separador vírgula
# ------------------------------------------------------------
def ex26():
    print("\n=== EX 26 — Analisar Arquivo de Notas ===")
    try:
        alunos = []
        with open("notas.txt", "r") as arquivo:
            for linha in arquivo:
                partes = linha.strip().split(",")
                if len(partes) == 2:
                    nome, nota = partes[0], float(partes[1])
                    alunos.append({"nome": nome, "nota": nota})

        if not alunos:
            print("Arquivo vazio.")
            return

        media_geral = sum(a["nota"] for a in alunos) / len(alunos)
        melhor      = max(alunos, key=lambda a: a["nota"])

        print(f"Total de alunos: {len(alunos)}")
        print(f"Média geral    : {media_geral:.2f}")
        print(f"Maior nota     : {melhor['nome']} ({melhor['nota']:.1f})")
    except FileNotFoundError:
        print("Arquivo 'notas.txt' não encontrado. Execute o exercício 25 primeiro.")


# ------------------------------------------------------------
# EXERCÍCIO 27 — CIFRA DE CÉSAR
# Como funciona:
#   Cada letra é deslocada N posições no alfabeto
#   ord() converte caractere para número ASCII
#   chr() faz o caminho inverso
#   % 26 garante que volta ao início (Z+1 = A)
# ------------------------------------------------------------
def cifra_cesar(texto, deslocamento):
    resultado = ""
    for char in texto:
        if char.isalpha():
            base  = ord('A') if char.isupper() else ord('a')
            novo  = chr((ord(char) - base + deslocamento) % 26 + base)
            resultado += novo
        else:
            resultado += char   # mantém espaços e pontuação
    return resultado

def ex27():
    print("\n=== EX 27 — Cifra de César ===")
    texto       = input("Texto a criptografar: ")
    deslocamento = int(input("Deslocamento (ex: 3): "))
    criptografado  = cifra_cesar(texto, deslocamento)
    descriptografado = cifra_cesar(criptografado, -deslocamento)
    print(f"Original       : {texto}")
    print(f"Criptografado  : {criptografado}")
    print(f"Descriptografado: {descriptografado}")


# ------------------------------------------------------------
# EXERCÍCIO 28 — GERADOR DE SENHAS SEGURAS
# Como funciona:
#   string.ascii_letters inclui a-z e A-Z
#   string.digits são os dígitos 0-9
#   string.punctuation tem !@#$%^ etc.
#   random.choices sorteia N caracteres da lista combinada
# ------------------------------------------------------------
def ex28():
    import random
    import string
    print("\n=== EX 28 — Gerador de Senhas Seguras ===")
    comprimento = int(input("Comprimento da senha: "))
    caracteres  = string.ascii_letters + string.digits + string.punctuation
    senha       = ''.join(random.choices(caracteres, k=comprimento))
    print(f"Senha gerada: {senha}")


# ------------------------------------------------------------
# EXERCÍCIO 29 — AGRUPADOR POR CATEGORIA
# Como funciona:
#   Para cada produto, verificamos se a categoria já existe
#   como chave no dicionário resultado
#   Se não existir, criamos uma lista vazia e adicionamos
# ------------------------------------------------------------
def agrupar_por_categoria(produtos):
    resultado = {}
    for produto in produtos:
        cat = produto["categoria"]
        if cat not in resultado:
            resultado[cat] = []
        resultado[cat].append(produto)
    return resultado

def ex29():
    print("\n=== EX 29 — Agrupador por Categoria ===")
    produtos = [
        {"nome": "Notebook",  "preco": 3500, "categoria": "Eletrônicos"},
        {"nome": "Mouse",     "preco": 120,  "categoria": "Eletrônicos"},
        {"nome": "Cadeira",   "preco": 800,  "categoria": "Móveis"},
        {"nome": "Mesa",      "preco": 1200, "categoria": "Móveis"},
        {"nome": "Café",      "preco": 25,   "categoria": "Alimentos"},
    ]
    agrupados = agrupar_por_categoria(produtos)
    for cat, prods in agrupados.items():
        print(f"\n[{cat}]")
        for p in prods:
            print(f"  - {p['nome']}: R$ {p['preco']:.2f}")


# ------------------------------------------------------------
# EXERCÍCIO 30 — CARRINHO DE COMPRAS
# Como funciona:
#   O carrinho é uma lista de dicionários
#   Cada função recebe o carrinho como parâmetro
#   Usamos um menu com while True para manter o programa rodando
# ------------------------------------------------------------
def adicionar_item(carrinho):
    nome       = input("Nome do item: ")
    preco      = float(input("Preço unitário: R$ "))
    quantidade = int(input("Quantidade: "))
    carrinho.append({"nome": nome, "preco": preco, "qtd": quantidade})
    print(f"'{nome}' adicionado ao carrinho.")

def remover_item(carrinho):
    nome = input("Nome do item para remover: ")
    for item in carrinho:
        if item["nome"].lower() == nome.lower():
            carrinho.remove(item)
            print(f"'{nome}' removido.")
            return
    print("Item não encontrado.")

def visualizar_carrinho(carrinho):
    if not carrinho:
        print("Carrinho vazio.")
        return
    print("\n--- Carrinho ---")
    for item in carrinho:
        subtotal = item["preco"] * item["qtd"]
        print(f"  {item['nome']:20} x{item['qtd']} = R$ {subtotal:.2f}")

def calcular_total(carrinho):
    total = sum(i["preco"] * i["qtd"] for i in carrinho)
    print(f"\nTOTAL: R$ {total:.2f}")

def ex30():
    print("\n=== EX 30 — Carrinho de Compras ===")
    carrinho = []
    while True:
        print("\n1-Adicionar | 2-Remover | 3-Ver | 4-Total | 5-Sair")
        opcao = input("Opção: ")
        if   opcao == "1": adicionar_item(carrinho)
        elif opcao == "2": remover_item(carrinho)
        elif opcao == "3": visualizar_carrinho(carrinho)
        elif opcao == "4": calcular_total(carrinho)
        elif opcao == "5": print("Encerrando."); break
        else: print("Opção inválida.")


# ============================================================
# MENU PRINCIPAL — executa o exercício escolhido
# ============================================================
exercicios = {
    "1":ex01,"2":ex02,"3":ex03,"4":ex04,"5":ex05,
    "6":ex06,"7":ex07,"8":ex08,"9":ex09,"10":ex10,
    "11":ex11,"12":ex12,"13":ex13,"14":ex14,"15":ex15,
    "16":ex16,"17":ex17,"18":ex18,"19":ex19,"20":ex20,
    "21":ex21,"22":ex22,"23":ex23,"24":ex24,"25":ex25,
    "26":ex26,"27":ex27,"28":ex28,"29":ex29,"30":ex30
}

if __name__ == "__main__":
    while True:
        print("\n" + "="*50)
        print("  30 DESAFIOS DE PROGRAMAÇÃO EM PYTHON")
        print("  Seção 1 (1-10): Iniciante")
        print("  Seção 2 (11-20): Intermediário")
        print("  Seção 3 (21-30): Avançado")
        print("="*50)
        escolha = input("Digite o número do exercício (ou 'sair'): ").strip()
        if escolha.lower() == "sair":
            print("Até logo!")
            break
        elif escolha in exercicios:
            exercicios[escolha]()
        else:
            print("Exercício inválido. Digite um número de 1 a 30.")
