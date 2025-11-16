#include "utilities.h"
#include <string.h>
#include <stdio.h>
#include <stdlib.h>

void swap(int* a, int* b){
    int aux = *a;
    *a = *b;
    *b = aux;
}

DATA* data_init(char metodo[]){
    DATA* data = (DATA*)malloc(sizeof(DATA));
    if(data != NULL){
        strcpy(data->metodo, metodo);
        data->comparacoes = 0;
        data->movimentos = 0;
    }
    return data;
}

void data_imprimir(DATA* dados){
    printf("Algoritimo: %s\n", dados->metodo);
    printf("N° comparações: %ld\n", dados->comparacoes);
    printf("N° movimentações: %ld\n", dados->movimentos);
    printf("Tempo de execução: %fs\n", dados->tempo);
}