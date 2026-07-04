def persistir_notas():
    print("--- Sistema de Persistência de Notas ---")
    print("Digite os dados dos alunos. Para encerrar, digite 'sair' no nome.\n")
    
    # Abrimos o arquivo 'notas.txt' no modo 'a' (append/anexar)
    # utf-8 garante que acentos e caracteres especiais funcionem corretamente
    with open("notas.txt", "a", encoding="utf-8") as arquivo:
        
        while True:
            nome = input("Nome do aluno (ou 'sair'): ").strip()
            
            # Condição de parada do laço
            if nome.lower() == 'sair':
                print("\nCadastro finalizado!")
                break
                
            try:
                nota = float(input(f"Digite a nota de {nome}: "))
                
                # Validação simples para a nota fazer sentido
                if not (0 <= nota <= 10):
                    print("Aviso: A nota deve ser entre 0 e 10. Tente este aluno novamente.\n")
                    continue
                
                # Escreve no arquivo o nome e a nota separados por uma vírgula
                # O '\n' no final serve para pular para a próxima linha
                arquivo.write(f"{nome},{nota}\n")
                print(f"Dados de {nome} salvos com sucesso!\n")
                
            except ValueError:
                print("Erro: Digite uma nota numérica válida. Tente este aluno novamente.\n")

# Executa o script
persistir_notas()