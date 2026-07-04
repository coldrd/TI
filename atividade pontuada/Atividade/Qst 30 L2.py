def adicionar_item(carrinho, nome, preco, quantidade):
    """Adiciona um item ao carrinho ou incrementa a quantidade se já existir."""
    for item in carrinho:
        if item["nome"].lower() == nome.lower():
            item["quantidade"] += quantidade
            return f"Quantidade de '{item['nome']}' atualizada para {item['quantidade']}."

    carrinho.append({"nome": nome, "preco": preco, "quantidade": quantidade})
    return f"'{nome}' adicionado ao carrinho."


def remover_item(carrinho, nome):
    """Remove um item do carrinho pelo nome."""
    for item in carrinho:
        if item["nome"].lower() == nome.lower():
            carrinho.remove(item)
            return f"'{item['nome']}' removido do carrinho."
    return f"Item '{nome}' não encontrado no carrinho."


def calcular_total(carrinho):
    """Retorna o valor total da compra."""
    return sum(item["preco"] * item["quantidade"] for item in carrinho)


def visualizar_carrinho(carrinho):
    """Exibe todos os itens do carrinho formatados."""
    print("\n" + "=" * 52)
    print("              🛒  Carrinho de Compras")
    print("=" * 52)

    if not carrinho:
        print("  Carrinho vazio.")
        print("=" * 52)
        return

    print(f"  {'Produto':<22} {'Preço':>8}  {'Qtd':>4}  {'Subtotal':>10}")
    print("  " + "-" * 48)

    for item in carrinho:
        subtotal = item["preco"] * item["quantidade"]
        print(f"  {item['nome']:<22} R${item['preco']:>7.2f}  {item['quantidade']:>4}  R${subtotal:>8.2f}")

    print("  " + "-" * 48)
    print(f"  {'TOTAL':>38}  R${calcular_total(carrinho):>8.2f}")
    print(f"  {'Itens no carrinho:':<20} {len(carrinho)}")
    print("=" * 52)


def exibir_menu():
    print("\n" + "=" * 52)
    print("           Gerenciador de Carrinho")
    print("=" * 52)
    print("  1. Adicionar item")
    print("  2. Remover item")
    print("  3. Visualizar carrinho")
    print("  4. Calcular total")
    print("  0. Finalizar compra")
    print("-" * 52)
    print("  Opção: ", end="")


def ler_float(mensagem):
    while True:
        try:
            valor = float(input(mensagem))
            if valor <= 0:
                print("  ❌ Digite um valor maior que zero.")
            else:
                return valor
        except ValueError:
            print("  ❌ Entrada inválida. Digite um número.")


def ler_int(mensagem):
    while True:
        try:
            valor = int(input(mensagem))
            if valor <= 0:
                print("  ❌ Digite um número inteiro maior que zero.")
            else:
                return valor
        except ValueError:
            print("  ❌ Entrada inválida. Digite um número inteiro.")


# ── Programa principal ───────────────────────────
carrinho = []

while True:
    exibir_menu()
    opcao = input().strip()

    if opcao == "1":
        print("\n  -- Adicionar Item --")
        nome       = input("  Nome do produto:  ").strip()
        if not nome:
            print("  ❌ Nome não pode ser vazio.")
            continue
        preco      = ler_float("  Preço unitário: R$ ")
        quantidade = ler_int(  "  Quantidade:      ")
        print(" ", adicionar_item(carrinho, nome, preco, quantidade))

    elif opcao == "2":
        print("\n  -- Remover Item --")
        if not carrinho:
            print("  Carrinho já está vazio.")
        else:
            nome = input("  Nome do produto a remover: ").strip()
            print(" ", remover_item(carrinho, nome))

    elif opcao == "3":
        visualizar_carrinho(carrinho)

    elif opcao == "4":
        total = calcular_total(carrinho)
        print(f"\n  💰 Valor total da compra: R$ {total:.2f}")

    elif opcao == "0":
        if not carrinho:
            print("\n  Carrinho vazio. Nenhuma compra realizada.")
        else:
            visualizar_carrinho(carrinho)
            print(f"\n  ✅ Compra finalizada! Total: R$ {calcular_total(carrinho):.2f}")
            print("  Obrigado pela preferência!")
        break

    else:
        print("  ❌ Opção inválida. Digite 0, 1, 2, 3 ou 4.")
