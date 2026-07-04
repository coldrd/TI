# Atividade 2 - Gabriel Victor - 01/07/26
# Questão 22

def validar_cpf(cpf):
    if len(cpf) == 11 and cpf.isdigit():
        return True
    else:
        return False


cpf = input("Digite o CPF: ")

if validar_cpf(cpf):
    print("CPF com formato válido.")
else:
    print("CPF inválido.")