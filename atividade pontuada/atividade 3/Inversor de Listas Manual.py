# 1. Criamos uma lista inicial com 10 elementos para o teste
lista = [10, 20, 30, 40, 50, 60, 70, 80, 90, 100]

print(f"Lista original: {lista}")

# 2. Definimos os ponteiros de início e fim
inicio = 0
fim = len(lista) - 1  # 9, que é o índice do último elemento

# 3. O laço roda até os ponteiros se cruzarem no meio
while inicio < fim:
    # Fazemos a troca (swap) dos elementos de lugar usando a sintaxe do Python:
    lista[inicio], lista[fim] = lista[fim], lista[inicio]
    
    # Movimentos os ponteiros em direção ao centro
    inicio += 1
    fim -= 1

# 4. Exibimos o resultado
print(f"Lista invertida: {lista}")