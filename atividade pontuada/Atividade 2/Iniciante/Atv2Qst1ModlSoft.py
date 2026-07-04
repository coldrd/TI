# Atividade 2 - Gabriel Victor - 01/07/26
# Questão 1

DOLAR = 5.50
EURO = 6.40

reais = float(input("Digite o valor em reais: "))

dolares = reais / DOLAR
euros = reais / EURO

print(f"Valor em dólares: US$ {dolares:.2f}")
print(f"Valor em euros: € {euros:.2f}")