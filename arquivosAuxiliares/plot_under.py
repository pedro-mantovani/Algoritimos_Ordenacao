'''
Código opara gerar um gráfico com os resultados já tratados pelo prep_graf
Esse código em específico foi designado para analisar os resultados acima de um determinado valor
'''

import pandas as pd
import matplotlib.pyplot as plt

df_plot = pd.read_csv("tempo.csv") # Selecione o arquivo de entrada

df_plot = df_plot.set_index("tamanho")

# Defina um filtro caso queira (nesse caso estarei plotando apenas algoritmos com tempos menores que 1s)
df_filtrado = df_plot.apply(
    lambda row: row[row < 1], axis=1
)

# Apaga as colunas com elementos nulo
df_filtrado = df_filtrado.dropna(axis = 1)

# Plota o gráfico
ax = df_plot.plot(kind="bar") # Tipo de gráfico
ax.set_title("Tempo de execução dos algoritimos") # Título
ax.set_ylabel("Tempo (s)") # Parâmetro
ax.set_yscale("log") # Escala
ax.set_xlabel("Tamanho do Vetor")
plt.tight_layout()
plt.savefig("tempo_rapidos.pdf", dpi=300) # Arquivo de saída