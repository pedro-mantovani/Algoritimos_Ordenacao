#include "insertionSort.h"
#include "utilities.h"
#include <stdio.h>

/*
Percorre o vetor e a cada nova iteração compara o elemento atual com todos os anteriores
Insere o elemento na posição correta em relação aos elementos anteriores
Dessa forma o sub-vetor anterior à posição atual fica sempre ordenado
Ao terminar de percorrer todo vetor garantimos que ele estará ordenado
*/

void insertion_sort(int array[], int tam, DATA* data){

    // Percorre o vetor
    for(int i = 1; i < tam; i ++){

        // Armazena a posição atual
        data->movimentos ++;
        int atual = array[i];

        // Encontra a posição correta do elemento no vetor
        int j;
        for(j = i-1; j >= 0; j--){

            // Empurra todos os elementos maiores que ele para frente
            data->comparacoes ++;
            if(array[j] > atual){
                array[j+1] = array[j];
                data->movimentos ++;
            }else break;

        }

        // Insere o elemento na posição correta
        array[j+1] = atual;
        data->movimentos++; 

    }

}