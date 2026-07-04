def inverter_lista(lista):
    """Inverte a lista in-place trocando elementos das extremidades ao centro."""
    inicio = 0
    fim = len(lista) - 1

    while inicio < fim:
        # Troca os elementos das pontas
        lista[inicio], lista[fim] = lista[fim], lista[inicio]
        inicio += 1
        fim -= 1

    return lista


# Lista de 10 elementos
lista = [15, 42, 7, 93, 28, 61, 4, 80, 36, 55]

print("=" * 40)
print("    Inversão de Lista sem .reverse()")
print("=" * 40)

print(f"\nLista original:  {lista}")

# Exibe o processo de troca passo a passo
print("\n--- Passo a passo ---")
inicio = 0
fim = len(lista) - 1
passo = 1

while inicio < fim:
    print(f"  Passo {passo}: troca posição {inicio} ({lista[inicio]})"
          f" ↔ posição {fim} ({lista[fim]})")
    lista[inicio], lista[fim] = lista[fim], lista[inicio]
    inicio += 1
    fim -= 1
    passo += 1

print(f"\nLista invertida: {lista}")
print("=" * 40)
