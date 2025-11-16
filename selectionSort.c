#include "selectionSort.h"
#include "utilities.h"
#include <stdio.h>
#include <string.h>
#include <time.h>

/*
O algoritimo do Selection Sort consiste em a cada iteração percorrer o vetor procurando o menor elemento.
Ao encontrar ele é colocado na primeira posição e o espaço de análise é reduzido a n-i.
Dessa forma, ao chegar no fim do vetor ele estará completamente ordenado.
*/

void selection_sort(int array[], int tam, DATA* data){

    // Percorre o vetor
    for(int i = 0; i < tam; i ++){

        // Encontra o menor elemento
        int indice_min = i;
        for(int j = i+1; j < tam; j++){
            data->comparacoes ++;
            if(array[j] < array[indice_min]){
                indice_min = j;
            }
        }

        // Coloca-o na primeira posição
        if(indice_min != i){
            swap(&array[i], &array[indice_min]);
            data->movimentos += 3;
        }

    }

    return;
}