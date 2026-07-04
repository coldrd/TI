# Atividade 2 - Gabriel Victor - 01/07/26
# Questão 23

def romano_para_inteiro(romano):
    valores = {
        "I": 1,
        "V": 5,
        "X": 10,
        "L": 50,
        "C": 100,
        "D": 500,
        "M": 1000
    }

    total = 0

    for i in range(len(romano)):
        if i < len(romano) - 1 and valores[romano[i]] < valores[romano[i + 1]]:
            total -= valores[romano[i]]
        else:
            total += valores[romano[i]]

    return total


numero = input("Digite um número romano: ").upper()

print("Número inteiro:", romano_para_inteiro(numero))