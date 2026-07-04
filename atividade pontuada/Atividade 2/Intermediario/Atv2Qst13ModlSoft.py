# Atividade 2 - Gabriel Victor - 01/07/26
# Questão 13

numero = int(input("Digite um número inteiro positivo: "))

fatorial = 1

while numero > 1:
    fatorial = fatorial * numero
    numero = numero - 1

print("Fatorial =", fatorial)