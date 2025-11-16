#include "radixSort.h"
#include <stdio.h>
#include <stdlib.h>

// Adaptando o counting sort estável para ordenar por dígito
void counting_sort_dig(int array[], int tam, int expoente, DATA* dados){
    
    // Como estamos usando a base dos dígitos não precisamos verificar qual a maior ocorrência pois sabemos que ela será o 9
    int aux[10] = {0};

    // Contar a quantidade de cada número
    for(int i = 0; i < tam; i++){
        aux[(array[i]/expoente)%10] ++;
        dados->movimentos ++;
    }

    // Acumular os índices para tornar o algorítimo estável
    for(int i = 1; i < 10; i++){
        aux[i] += aux[i-1];
        dados->movimentos++;
    }

    // Reconstruindo o vetor de trás para frete
    int* output = (int*)malloc(tam*sizeof(int));
    if(output == NULL){
        printf("Erro ao alocar memória\n");
        return;
    }
    for(int i = tam-1; i >= 0; i--){
        int digito = (array[i]/expoente) % 10;
        output[aux[digito] - 1] = array[i];
        aux[digito] --;
        dados->movimentos += 2;
    }

    // Copia a saída do vetor auxiliar
    for(int i = 0; i < tam; i ++){
        array[i] = output[i];
        dados->movimentos ++;
    }

    // Libera a memória usada pelo vetor auxiliar
    free(output);
}

void radix_sort(int array[], int tam, DATA* dados){
    
    // Encontrando o maior elemento
    int max = array[0];
    for(int i = 1; i < tam; i++){
        dados->comparacoes ++;
        if(array[i] > max)
            max = array[i];
    }
    
    // Ordena pelo dígito decimal
    for(int exp = 1; max/exp > 0; exp*=10)
        counting_sort_dig(array, tam, exp, dados);
}