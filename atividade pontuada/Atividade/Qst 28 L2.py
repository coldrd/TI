import random
import string


def gerar_senha(comprimento):
    """
    Gera uma senha aleatória segura com o comprimento desejado.
    Garante ao menos um caractere de cada categoria.

    Parâmetros:
        comprimento (int): tamanho da senha (mínimo 4)

    Retorna:
        str: senha gerada
    """
    if comprimento < 4:
        raise ValueError("O comprimento mínimo é 4 (uma de cada categoria).")

    maiusculas = string.ascii_uppercase   # A-Z
    minusculas = string.ascii_lowercase   # a-z
    numeros    = string.digits            # 0-9
    especiais  = "!@#$%^&*()-_=+[]{}|;:,.<>?"

    # Garante ao menos um de cada categoria
    obrigatorios = [
        random.choice(maiusculas),
        random.choice(minusculas),
        random.choice(numeros),
        random.choice(especiais),
    ]

    # Preenche o restante com caracteres de qualquer categoria
    todos = maiusculas + minusculas + numeros + especiais
    restante = [random.choice(todos) for _ in range(comprimento - 4)]

    # Junta e embaralha para não ter padrão previsível
    senha_lista = obrigatorios + restante
    random.shuffle(senha_lista)

    return "".join(senha_lista)


def avaliar_forca(senha):
    """Avalia a força da senha e retorna uma classificação."""
    tem_mai  = any(c in string.ascii_uppercase for c in senha)
    tem_min  = any(c in string.ascii_lowercase for c in senha)
    tem_num  = any(c in string.digits          for c in senha)
    tem_esp  = any(c in "!@#$%^&*()-_=+[]{}|;:,.<>?" for c in senha)
    categorias = sum([tem_mai, tem_min, tem_num, tem_esp])

    if len(senha) >= 16 and categorias == 4:
        return "Muito Forte 🟢"
    elif len(senha) >= 12 and categorias >= 3:
        return "Forte 🟡"
    elif len(senha) >= 8 and categorias >= 2:
        return "Média 🟠"
    else:
        return "Fraca 🔴"


# ── Programa principal ──────────────────────────────────────
print("=" * 44)
print("       Gerador de Senhas Seguras")
print("=" * 44)

while True:
    entrada = input("\nDigite o comprimento da senha (mínimo 4): ")
    if not entrada.isdigit() or int(entrada) < 4:
        print("  Entrada inválida. Digite um número inteiro >= 4.")
        continue
    comprimento = int(entrada)
    break

print()
print(f"{'Senha':^35}  {'Força'}")
print("-" * 52)

for i in range(5):
    senha = gerar_senha(comprimento)
    forca = avaliar_forca(senha)
    print(f"  {i+1}. {senha:<35}  {forca}")

print("=" * 44)
print("Dica: use uma senha com 16+ caracteres para máxima segurança.")
