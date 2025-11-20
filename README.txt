SCC0201 – Introdução à Ciência da Computação II
Projeto 2 – Instruções de Compilação e Execução
Autor: Pedro Otavio Mantovani
N° USP: 16896987

Para compilar todos os algoritmos e gerar os executáveis, utilize o comando:

    make all

Todos os executáveis serão gerados no diretório atual.

---------------------------------------------------------------

Para executar basta executar o arquivo objeto da main com ./main

Importante:
O teste deve seguir o seguinte formato
1. Número do caso teste
2. Número de entradas
3. Entradas

-----------------------------------------------

Testador Automático

O testador executa automaticamente todos os 40 casos teste da pasta *casosTeste*.
Os casos teste estão organizados da seguinte maneira:

- 1-8 Vetor desordenado de tamanho 100
- 9 Vetor ordenado de tamanho 100
- 10 Vetor inversamente ordenado de tamanho 100
- 11-18 Vetor desordenado de tamanho 1.000
- 19 Vetor ordenado de tamanho 1.000
- 20 Vetor inversamente ordenado de tamanho 1.000
- 21-28 Vetor desordenado de tamanho 10.000
- 29 Vetor ordenado de tamanho 10.000
- 30 Vetor inversamente ordenado de tamanho 10.000
- 31-38 Vetor desordenado de tamanho 100.000
- 39 Vetor ordenado de tamanho 100.000
- 40 Vetor inversamente ordenado de tamanho 100.000

1. Torne o testador executável:

    chmod +x tester.sh

2. Execute:

    ./tester.sh

Importante:
A pasta "casosTeste" deve estar no mesmo diretório que:
- tester.sh
- os executáveis gerados
- qualquer arquivo auxiliar necessário para leitura dos vetores

------------------------------------------------------------------------

Escolha do algoritmo

Para escolher o algoritmo a ser testado troque a função chamada na main para o algoritmo desejado.

A lista completa dos algoritmos implementados encontra-se em:
    sorts.h

Observação:
Somente o Quick Sort requer parâmetros adicionais (índice inicial e final -> 0, tam-1).

-------------------------------------------------------------------------

Saídas

Por padrão:
- o programa NÃO salva a saída ordenada em arquivo
- apenas verifica se o vetor final está ordenado
- salva métricas de desempenho (comparações, movimentações, tempo) na planilha resultados.csv

Para salvar a saída ordenada em arquivo texto, utilize:

    salvar_saida()

conforme documentação no código-fonte.

