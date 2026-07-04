def calcular_e_classificar_imc():
    print("--- Calculadora de IMC com Diagnóstico ---")
    
    try:
        # Pede os dados ao usuário e substitui vírgula por ponto se necessário
        peso_input = input("Digite seu peso em kg (ex: 70.5): ").replace(',', '.')
        altura_input = input("Digite sua altura em metros (ex: 1.75): ").replace(',', '.')
        
        peso = float(peso_input)
        altura = float(altura_input)
        
        # Validação simples para evitar divisões por zero ou valores irreais
        if peso <= 0 or altura <= 0:
            print("Erro: Peso e altura devem ser maiores que zero.")
            return

        # Calcula o IMC
        imc = peso / (altura ** 2)
        
        # Exibe o valor do IMC formatado com 2 casas decimais
        print(f"\nSeu IMC é: {imc:.2f}")
        
        # Diagnóstico baseado na tabela oficial
        if imc < 18.5:
            print("Classificação: Baixo peso")
        elif 18.5 <= imc < 25:
            print("Classificação: Peso normal (Adequado)")
        elif 25 <= imc < 30:
            print("Classificação: Sobrepeso")
        else:
            print("Classificação: Obesidade")
            
    except ValueError:
        print("Erro: Por favor, insira valores numéricos válidos.")

# Executa a função
calcular_e_classificar_imc()