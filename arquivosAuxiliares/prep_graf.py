'''
Trata a tabela para que ela possa ser usada como tabela e para plotar gráficos
Utiliza os resultados já tratados com o condensador
'''

import pandas as pd

tabela = pd.read_csv("resultados_tratados.csv")

desordenados = tabela[tabela["ordenacao"] == "D"] # Considera apenas os desordenados

df_plot = desordenados[["metodo", "tamanho", "movimentos"]] # Isola os parâmetros de interesse

# Transforma em uma tabela do tipo índice = tamanho, coluna = método, conteúdo = parâmetro de interesse

df_plot["movimentos"] = pd.to_numeric(df_plot["movimentos"], errors="raise")

df_plot = df_plot.groupby(["tamanho", "metodo"])["movimentos"].mean().unstack()

df_table = df_plot.T

df_table = df_table.sort_values(by = 100000) # Coloca os elementos em ordem crescente do parâmetro em destaque no maior vetor

df_table.to_csv("movimentos_table.csv") # Formato de tabela

df_plot.to_csv("movimentos.csv") # Formato para gráfico