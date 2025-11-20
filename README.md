Este projeto foi desenvolvido para a disciplina **Introdução à Ciência da Computação II (ICC2)** da Universidade de São Paulo — ICMC/USP São Carlos.

O objetivo é implementar **9 algoritmos de ordenação** e executá-los sobre diversos casos de teste, permitindo comparar seus desempenhos e compreender em quais situações cada algoritmo é mais eficiente.

O relatório completo contendo resultados, gráficos e análises detalhadas encontra-se em
**`arquivosAuxiliares/relatorio`**.
Na mesma pasta também estão incluídos arquivos úteis para gerar novos casos de teste, além da planilha completa com todos os dados obtidos.

---

## **Como executar o programa**

### **1. Gerar os executáveis**

Compile o projeto utilizando:

```bash
make all
```

---

### **2. Usar o testador automático**

O testador executa automaticamente todos os 40 casos teste da pasta *casosTeste*. Os casos teste estão organizados da seguinte maneira:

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

Antes de executar, torne o script executável:

```bash
chmod +x tester.sh
```

Para rodar o testador:

```bash
./tester.sh
```

> ⚠ **Importante:**
> A pasta `casosTeste` deve estar no mesmo diretório que o arquivo `tester.sh` e os executáveis gerados.

---

## **Seleção do algoritmo de ordenação**

É necessário escolher manualmente qual algoritmo será utilizado nos testes.
Para isso, altere a função chamada na `main` para o algoritmo desejado.

A lista completa das funções disponíveis está em **`sorts.h`**.

Observação:
O **Quick Sort** é o único que exige parâmetros adicionais, pois requer os índices de início e fim do vetor (normalmente `0` e `tam - 1`).

---

## **Saídas do programa**

Na configuração atual, o programa:

* **não salva** as saídas ordenadas (apenas valida se estão corretas);
* **salva** os resultados das métricas (comparações, movimentações e tempo) em uma planilha.

Opcionalmente, é possível salvar a saída ordenada em um arquivo `.txt` utilizando a função:

```
salvar_saida()
```