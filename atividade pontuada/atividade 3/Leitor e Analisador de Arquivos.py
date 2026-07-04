def analisar_notas():
    print("--- Analisador de Arquivo de Notas ---\n")
    
    total_notas = 0
    quantidade_alunos = 0
    maior_nota = -1.0
    aluno_maior_nota = ""
    
    try:
        # Abrimos o arquivo no modo 'r' (read/leitura)
        with open("notas.txt", "r", encoding="utf-8") as arquivo:
            
            for linha in arquivo:
                # .strip() remove o '\n' (quebra de linha) do final
                linha_limpa = linha.strip()
                
                # Ignora linhas vazias caso existam no arquivo
                if not linha_limpa:
                    continue
                
                # Separa o nome e a nota pela vírgula
                nome, nota_str = linha_limpa.split(",")
                nota = float(nota_str)
                
                # Acumula para o cálculo da média
                total_notas += nota
                quantidade_alunos += 1
                
                # Verifica se esta é a maior nota encontrada até agora
                if nota > maior_nota:
                    maior_nota = nota
                    aluno_maior_nota = nome
                    
        # Se o arquivo não estava vazio, exibe os resultados
        if quantidade_alunos > 0:
            media_geral = total_notas / quantidade_alunos
            
            print(f"Quantidade de alunos processados: {quantidade_alunos}")
            print(f"Média geral da turma: {media_geral:.2f}")
            print(f"Maior nota da turma: {maior_nota:.1f} (Aluno: {aluno_maior_nota})")
        else:
            print("O arquivo está vazio. Nenhum dado foi processado.")
            
    except FileNotFoundError:
        print("Erro: O arquivo 'notas.txt' não foi encontrado.")
        print("Certifique-se de rodar o script de persistência primeiro para gerar o arquivo.")
    except ValueError:
        print("Erro: O arquivo contém dados em um formato inválido.")

# Executa o analisador
analisar_notas()