def gerenciar_media_aluno():
    print("--- Dicionário de Média Escolar ---")
    
    # 1. Criando o dicionário vazio para armazenar os dados do aluno
    aluno = {}
    
    # 2. Coletando os dados do usuário
    aluno['nome'] = input("Digite o nome do aluno: ").strip()
    
    try:
        # Coletando as três notas
        nota1 = float(input("Digite a primeira nota: "))
        nota2 = float(input("Digite a segunda nota: "))
        nota3 = float(input("Digite a terceira nota: "))
        
        # Guardando a lista de notas dentro do dicionário
        aluno['notas'] = [nota1, nota2, nota3]
        
        # 3. Calculando a média e adicionando ao dicionário
        # sum() soma as notas da lista e len() conta quantas notas existem
        media = sum(aluno['notas']) / len(aluno['notas'])
        aluno['media'] = round(media, 2)  # Arredonda para 2 casas decimais
        
        # 4. Exibindo a estrutura completa
        print("\n--- Estrutura Completa do Dicionário ---")
        print(aluno)
        
        # Bônus: Exibindo de forma mais organizada e legível
        print("\n--- Ficha de Exibição Limpa ---")
        print(f"Aluno: {aluno['nome']}")
        print(f"Notas: {aluno['notas']}")
        print(f"Média Final: {aluno['media']}")
        
    except ValueError:
        print("\nErro: Por favor, insira apenas valores numéricos para as notas.")

# Executa o programa
gerenciar_media_aluno()