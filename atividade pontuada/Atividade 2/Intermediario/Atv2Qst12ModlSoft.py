# Atividade 2 - Gabriel Victor - 01/07/26
# Questão 12

soma = 0
quantidade = 0

numero = float(input("Digite um número positivo (negativo para parar): "))

if numero >= 0:
    maior = numero
    menor = numero

while numero >= 0:
    soma = soma + numero
    quantidade = quantidade + 1

    if numero > maior:
        maior = numero

    if numero < menor:
        menor = numero

    numero = float(input("Digite outro número (negativo para parar): "))

if quantidade > 0:
    media = soma / quantidade
    print("Média:", media)
    print("Maior número:", maior)
    print("Menor número:", menor)
else:
    print("Nenhum número positivo foi digitado.")