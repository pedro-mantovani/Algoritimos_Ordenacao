import random as rd

for teste in range(38, 39):
    nome_arquivo = "t" + str(teste) + ".txt"
    arquivo = open(nome_arquivo, 'w')
    print(teste, file=arquivo)

    n_testes = 100000
    print(n_testes, file=arquivo)
    delta = int(1.1*n_testes)
    for i in range(n_testes):
        print(rd.randint(0, delta), file=arquivo)
    arquivo.close()