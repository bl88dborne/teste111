from datetime import datetime

def consultarsaldo():
   print('\n')
   print(f'SALDO ATUAL: {saldo}')

def testardata(datanascimentocadas):
    if len(datanascimentocadas) != 10:
        return False
    try:
        datetime.strptime(datanascimentocadas, '%d/%m/%Y')
        return True
    except ValueError:
        return False

def cadastro():
    while (True):

        nomeparacadastrar = input('Informe o seu nome completo: ').strip().upper()
        if not nomeparacadastrar.replace(' ', '').isalpha():
            print('POSSUI CARACTERES INVALIDOS, SOMENTE LETRAS !')
            return None

        cpfcadastrar = input('Digite o CPF que deseja cadastrar: ').strip()
        if not (len(cpfcadastrar) == 11 and cpfcadastrar.isdigit()):
            print('CPF INVALIDO !')
            return None

        datanascimentocadas = input('Informe a sua data de nascimento: ').strip()
        if not testardata(datanascimentocadas):
            print('DATA INVALIDA')
            return None

        senhacadastrar = input('Digite a senha para cadastrar a conta: ').strip()
        if not senhacadastrar.isdigit():
             print('A SENHA DEVE POSSUIR APENAS NUMEROS !')
             print('\n')
             return None
        return nomeparacadastrar, cpfcadastrar, datanascimentocadas, senhacadastrar


nomecliente = None
cpfcadastrado = None
senhacadastrada = None
dataN = None
saldo = 1628.00



while (True): 

    print('========= BANCO DO POVO =========')
    acao = input('1 - POSSUO CADASTRO\n2 - CADASTRAR\n3 - SAIR\n').strip()

    if acao == '1':
        if cpfcadastrado is None: 
            print('NAO POSSUI CADASTRO')
            print('\n')
            continue

        cpfcadas = input('CPF : \n')
        senhacadas = input('Senha: \n')

        if cpfcadas == cpfcadastrado and senhacadas == senhacadastrada:
            while(True):
             print(f'Seja Bem Vindo, {nomecliente.split()[0]}')
             acao1 = input('1 - CONSULTAR SALDO      4 - EXTRATO\n2 - REALIZAR DEPOSITO    5 - EMPRESTIMO CLT\n3 - REALIZAR SAQUE       6 - SAIR\n')
            
            if acao1 == '1':
               print("\n")
               consultarsaldo()
            
        else:
            print('DADOS INCORRETOS ! ')
            print('\n')
            
    elif acao == '2':
        variavel = cadastro()
        if variavel is not None:
            nomecliente, cpfcadastrado, dataN, senhacadastrada = variavel
            print('CADASTRO REALIZADO COM SUCESSO !')

    elif acao == '3':
        print('ENCERRANDO OPERAÇÃO')
        break
    else: 
        print('ACAO INCORRETA !')
        break






















