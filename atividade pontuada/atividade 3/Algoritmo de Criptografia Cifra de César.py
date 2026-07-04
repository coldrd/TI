def cifra_de_cesar(texto, deslocamento):
    texto_criptografado = ""
    
    for caractere in texto:
        # Verifica se o caractere é uma letra maiúscula
        if caractere.isupper():
            # 65 é o código ASCII do 'A'
            codigo_base = ord('A')
            # Aplica o deslocamento dentro do intervalo de 26 letras do alfabeto
            novo_codigo = (ord(caractere) - codigo_base + deslocamento) % 26 + codigo_base
            texto_criptografado += chr(novo_codigo)
            
        # Verifica se o caractere é uma letra minúscula
        elif caractere.islower():
            # 97 é o código ASCII do 'a'
            codigo_base = ord('a')
            novo_codigo = (ord(caractere) - code_base + deslocamento) % 26 + codigo_base
            texto_criptografado += chr(novo_codigo)
            
        else:
            # Se for espaço, número ou pontuação, mantém o caractere original
            texto_criptografado += caractere
            
    return texto_criptografado

# --- Testando a Função ---
print("--- Criptografia: Cifra de César ---")

mensagem_original = input("Digite a mensagem a ser criptografada: ")
try:
    chave = int(input("Digite o número de deslocamento (chave): "))
    
    mensagem_secreta = cifra_de_cesar(mensagem_original, chave)
    
    print(f"\nTexto Original: {mensagem_original}")
    print(f"Texto Criptografado: {mensagem_secreta}")
    
    # Curiosidade: Para descriptografar, basta passar a chave com valor negativo!
    print(f"Descriptografando para checar: {cifra_de_cesar(mensagem_secreta, -chave)}")

except ValueError:
    print("Erro: A chave de deslocamento precisa ser um número inteiro.")