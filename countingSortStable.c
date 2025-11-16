#include "countingSortStable.h"
#include "utilities.h"
#include <stdio.h>
#include <stdlib.h>

/*
Essa é a versão tradicional do counting sort, ela é estável e mais genérica,
mas um pouco mais complexa que a versão simplificada
*/

void counting_sort_stable(int array[], int tam, DATA* dados){
    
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

    // Acumular os índices para tornar o algorítimo estável
    for(int i = 1; i <= max; i++){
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
        output[aux[array[i]]-1] = array[i];
        aux[array[i]] --;
        dados->movimentos += 2;
    }

    // Copia a saída do vetor auxiliar
    for(int i = 0; i < tam; i ++){
        array[i] = output[i];
        dados->movimentos ++;
    }

    // Libera a memória usada pelos vetores auxiliares
    free(aux);
    free(output);
}