def calculadora_divisao_robusta():
    print("--- Calculadora de Divisão Robusta ---")
    
    try:
        # Pede os dados ao usuário através do terminal
        # O .replace(',', '.') ajuda a aceitar decimais no padrão brasileiro
        num1_input = input("Digite o dividendo (número a ser dividido): ").replace(',', '.')
        num2_input = input("Digite o divisor (número que vai dividir): ").replace(',', '.')
        
        # Tenta converter as entradas para números de ponto flutuante (float)
        dividendo = float(num1_input)
        divisor = float(num2_input)
        
        # Tenta realizar a operação matemática
        resultado = dividendo / divisor

    except ValueError:
        # Captura o erro caso o usuário digite letras, símbolos ou deixe em branco
        print("\nErro de Digitação: Por favor, insira apenas valores numéricos válidos.")
        
    except ZeroDivisionError:
        # Captura o erro clássico da matemática de tentar dividir por 0
        print("\nErro Matemático: Não é possível dividir um número por zero (0).")
        
    else:
        # Este bloco SÓ executa se nenhuma exceção (erro) acontecer no bloco try
        print(f"\nSucesso! O resultado da divisão é: {resultado:.2f}")
        
    finally:
        # Este bloco SEMPRE executa, independentemente de ter dado erro ou não
        print("Operação finalizada.")

# Executa a função
calculadora_divisao_robusta()