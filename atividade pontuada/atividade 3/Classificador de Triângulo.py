def classificar_triangulo(a, b, c):
    # 1. Verifica se os lados formam um triângulo válido
    if (a + b > c) and (a + c > b) and (b + c > a):
        
        # 2. Se for válido, faz a classificação
        if a == b == c:
            return "Triângulo Equilátero (Todos os lados são iguais)"
        elif a == b or a == c or b == c:
            return "Triângulo Isósceles (Dois lados são iguais)"
        else:
            return "Triângulo Escaleno (Todos os lados são diferentes)"
            
    else:
        return "Os valores informados NÃO formam um triângulo válido."

# --- Testando o programa ---
print("--- Classificador de Triângulos ---")
try:
    lado1 = float(input("Digite o primeiro lado: "))
    lado2 = float(input("Digite o segundo lado: "))
    lado3 = float(input("Digite o terceiro lado: "))

    resultado = classificar_triangulo(lado1, lado2, lado3)
    print(f"\nResultado: {resultado}")

except ValueError:
    print("Por favor, digite apenas números válidos.")