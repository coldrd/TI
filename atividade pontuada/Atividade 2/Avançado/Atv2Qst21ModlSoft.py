# Atividade 2 - Gabriel Victor - 01/07/26
# Questão 21

def calcular_mdc(a, b):
    while b != 0:
        resto = a % b
        a = b
        b = resto
    return a


num1 = int(input("Digite o primeiro número: "))
num2 = int(input("Digite o segundo número: "))

print("MDC =", calcular_mdc(num1, num2))