'''
Esse código tem como objetivo condensar a tabela bruta,
unindo os 8 vetores desordenados de cada linha em uma única linha com a média dos resultados
'''

import pandas as pd

tabela = pd.read_csv("resultados.csv")

def ordenacao(n_caso):
    if (int(n_caso))%10 == 9:
        return "O"
    elif (int(n_caso))%10 == 0:
        return "I"
    else:
        return "D" 

tabela["ordenacao"] = tabela["caso_teste"].apply(ordenacao)

tabela = tabela.groupby(["metodo", "tamanho", "ordenacao"]).agg({
    "comparacoes": "mean",
    "movimentos": "mean",
    "tempo": "mean"
}).reset_index()

tabela["tempo"] = tabela["tempo"].map(lambda x: f"{x:.6f}")

tabela["movimentos"] = tabela["movimentos"].astype(int)
tabela["comparacoes"] = tabela["comparacoes"].astype(int)

#tabela["tempo"] = tabela["tempo"].astype(str) + " \\\\"

tabela.to_csv("resultados_tratados.csv", index=False)