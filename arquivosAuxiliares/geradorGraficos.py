import pandas as pd
import matplotlib.pyplot as plt

tabela = pd.read_csv("resultados_tratados.csv")

desordenados = tabela[tabela["ordenacao"] == "D"]

df_plot = desordenados[["metodo", "tamanho", "tempo"]]

df_plot["tempo"] = pd.to_numeric(df_plot["tempo"], errors="raise")

print(df_plot)