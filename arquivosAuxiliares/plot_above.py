'''
Código opara gerar um gráfico com os resultados já tratados pelo prep_graf
Esse código em específico foi designado para analisar os resultados acima de um determinado valor
'''

import pandas as pd
import matplotlib.pyplot as plt

df_plot = pd.read_csv("tempo.csv").set_index("tamanho") # Selecione o arquivo de entrada
df_plot = df_plot.apply(pd.to_numeric, errors="coerce")

# Defina um filtro caso queira (nesse caso estarei plotando algoritimos que passam de 1s no último caso teste)
df_lentos = df_plot[df_plot >= 1]

# Mantém apenas os métodos que NÃO são NaN na última linha
ultima_linha = df_lentos.iloc[-1]
colunas_validas = ultima_linha[ultima_linha.notna()].index
df_lentos = df_plot[colunas_validas]

# Plota o gráfico
ax = df_lentos.plot(kind="bar") # Tipo de gráfico
ax.set_title("Tempo de execução de algoritimos O(n²)") # Título
ax.set_ylabel("Tempo") # Parâmetro
ax.set_xlabel("Tamanho do Vetor")
ax.set_yscale("log") # Escala
plt.tight_layout()
plt.savefig("tempo_lentos.pdf", dpi=300) # Nome do arquivo de saída