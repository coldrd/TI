def agrupar_por_categoria(produtos):
    """
    Agrupa uma lista de produtos por categoria.

    Parâmetro:
        produtos (list): lista de dicionários com chaves 'nome', 'preco', 'categoria'

    Retorna:
        dict: chaves = categorias, valores = listas de produtos
    """
    agrupado = {}

    for produto in produtos:
        categoria = produto["categoria"]

        if categoria not in agrupado:
            agrupado[categoria] = []

        agrupado[categoria].append(produto)

    return agrupado


def exibir_agrupado(agrupado):
    """Exibe o dicionário agrupado de forma organizada."""
    for categoria, itens in agrupado.items():
        print(f"\n  📦 {categoria.upper()}  ({len(itens)} produto(s))")
        print("  " + "-" * 38)
        for p in itens:
            print(f"    • {p['nome']:<22} R$ {p['preco']:>7.2f}")
        subtotal = sum(p["preco"] for p in itens)
        print(f"  {'Subtotal:':>32} R$ {subtotal:>7.2f}")


# ── Lista de produtos ────────────────────────────
produtos = [
    {"nome": "Arroz 5kg",         "preco":  18.90, "categoria": "Alimentos"},
    {"nome": "Feijão 1kg",        "preco":   9.80, "categoria": "Alimentos"},
    {"nome": "Macarrão",          "preco":   5.40, "categoria": "Alimentos"},
    {"nome": "Café 500g",         "preco":  19.90, "categoria": "Alimentos"},
    {"nome": "Leite Integral",    "preco":   5.90, "categoria": "Laticínios"},
    {"nome": "Manteiga 200g",     "preco":  12.80, "categoria": "Laticínios"},
    {"nome": "Queijo Mussarela",  "preco":  49.90, "categoria": "Laticínios"},
    {"nome": "Shampoo",           "preco":  18.50, "categoria": "Higiene"},
    {"nome": "Sabonete",          "preco":   3.20, "categoria": "Higiene"},
    {"nome": "Pasta de Dente",    "preco":   6.80, "categoria": "Higiene"},
    {"nome": "Detergente",        "preco":   4.50, "categoria": "Limpeza"},
    {"nome": "Amaciante 2L",      "preco":  14.90, "categoria": "Limpeza"},
    {"nome": "Desinfetante",      "preco":   8.70, "categoria": "Limpeza"},
]

# ── Execução ─────────────────────────────────────
print("=" * 44)
print("       Agrupamento de Produtos por Categoria")
print("=" * 44)

agrupado = agrupar_por_categoria(produtos)

exibir_agrupado(agrupado)

total_geral = sum(p["preco"] for p in produtos)
print("\n" + "=" * 44)
print(f"  Categorias encontradas: {len(agrupado)}")
print(f"  Total de produtos:      {len(produtos)}")
print(f"  Valor total do estoque: R$ {total_geral:.2f}")
print("=" * 44)

# ── Exibe o dicionário retornado ──────────────────
print("\n  Estrutura retornada pela função:")
for cat, itens in agrupado.items():
    nomes = [p["nome"] for p in itens]
    print(f"  '{cat}': {nomes}")
