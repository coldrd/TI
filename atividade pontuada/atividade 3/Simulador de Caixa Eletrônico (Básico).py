def simular_caixa_eletronico():
    print("--- Simulador de Caixa Eletrônico ---")
    
    try:
        # Solicita o valor do saque (inteiro)
        valor_saque = int(input("Digite o valor que deseja sacar (R$): "))
        
        # Como as cédulas são de 50, 20 e 10, o valor precisa ser múltiplo de 10
        if valor_saque % 10 != 0 or valor_saque <= 0:
            print("Erro: Este caixa possui apenas notas de R$ 50, R$ 20 e R$ 10.")
            print("Por favor, solicite um valor múltiplo de 10 (ex: 20, 50, 80, 130).")
            return
        
        # Guarda o valor inicial para o print final
        valor_restante = valor_saque
        
        # 1. Calcula as notas de R$ 50
        notas_50 = valor_restante // 50  # Divisão inteira: quantas vezes 50 cabe no valor
        valor_restante = valor_restante % 50  # O que sobrou após tirar as notas de 50
        
        # 2. Calcula as notas de R$ 20
        notas_20 = valor_restante // 20
        valor_restante = valor_restante % 20
        
        # 3. Calcula as notas de R$ 10
        notas_10 = valor_restante // 10
        
        # --- Exibe o resultado ---
        print(f"\nSaque de R$ {valor_saque} aprovado. Retire as cédulas:")
        
        if notas_50 > 0:
            print(f"- {notas_50} nota(s) de R$ 50")
        if notas_20 > 0:
            print(f"- {notas_20} nota(s) de R$ 20")
        if notas_10 > 0:
            print(f"- {notas_10} nota(s) de R$ 10")
            
    except ValueError:
        print("Erro: Por favor, digite apenas números inteiros válidos.")

# Executa o simulador
simular_caixa_eletronico()