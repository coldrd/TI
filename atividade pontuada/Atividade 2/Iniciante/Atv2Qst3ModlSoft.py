# Atividade 2 - Gabriel Victor - 01/07/26
# Questão 3

ganhoHora = float(input("Quanto você ganha por hora? "))
horasMes = float(input("Quantas horas você trabalhou no mês? "))

salarioBruto = ganhoHora * horasMes

impostoRenda = salarioBruto * 0.11
inss = salarioBruto * 0.08

salarioLiquido = salarioBruto - impostoRenda - inss

print("Salário Bruto: R$", salarioBruto)
print("Desconto do IR: R$", impostoRenda)
print("Desconto do INSS: R$", inss)
print("Salário Líquido: R$", salarioLiquido)