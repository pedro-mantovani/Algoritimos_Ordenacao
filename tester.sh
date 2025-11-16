#!/bin/bash

# echo "caso_teste,tamanho,metodo,comparacoes,movimentos,tempo" > resultados.csv

for i in {1..40}
do
    cat casosTeste/t$i.txt | ./main
done