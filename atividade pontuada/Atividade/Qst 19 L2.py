frase = input("Digite uma frase: ")

# Remove espaços e constrói o conjunto de caracteres únicos
sem_espacos = frase.replace(" ", "")
unicos = set(sem_espacos)

# Exibe os resultados
print("\n" + "=" * 42)
print("        Análise de Caracteres Únicos")
print("=" * 42)
print(f"Frase:             \"{frase}\"")
print(f"Sem espaços:       \"{sem_espacos}\"")
print(f"Total de chars:    {len(sem_espacos)}")
print(f"Chars únicos:      {len(unicos)}")
print(f"Conjunto (set):    {unicos}")
print("=" * 42)
