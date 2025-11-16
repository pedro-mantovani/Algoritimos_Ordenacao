#include "countingSort.h"
#include "utilities.h"
#include <stdio.h>
#include <stdlib.h>

/*
Essa é uma versão instável simplificada do counting sort
A diferença é que ela recria o vetor do zero, 
perdendo toda a conexão com o array original e ordenando apenas com base nos números/chaves.
Ou seja, esse método não funciona para ordenar uma lista de structs por exemplo, apenas vetores de inteiros
*/

void counting_sort(int array[], int tam, DATA* dados){
    
    // Encontrando o maior elemento
    int max = array[0];
    for(int i = 1; i < tam; i++){
        dados->comparacoes ++;
        if(array[i] > max)
            max = array[i];
    }
    
    // Criando um vetor de tamanho max+1
    int* aux = (int*)calloc(max+1, sizeof(int));
    if(aux == NULL){
        printf("Erro ao alocar memória\n");
        return;
    }

    // Contar a quantidade de cada número
    for(int i = 0; i < tam; i++){
        aux[array[i]] ++;
        dados->movimentos ++;
    }

    // Reconstruindo o vetor
    int indice = 0;
    for(int i = 0; i <= max; i++){
        for(int j = 1; j <= aux[i]; j++){
            array[indice] = i;
            dados->movimentos ++;
            indice ++;
        }
    }

    // Libera a memória usada pelo vetor auxiliar
    free(aux);
}