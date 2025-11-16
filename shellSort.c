#include "shellSort.h"
#include "utilities.h"
#include <stdio.h>

/*
Versão genérica do insertion sort que ao invés de comparar elementos adjascentes compara elementos a uma distância h variável
*/

void shell_sort(int array[], int tam, DATA* data){
    for(int h = tam/2; h > 0; h /= 2){
        for(int i = h; i < tam; i ++){
            int atual = array[i];
            int j;
            for(j = i-h; j >= 0; j-=h){
                data->comparacoes ++;
                if(array[j] > atual){
                    array[j+h] = array[j];
                    data->movimentos ++;
                }else break;
            }
            array[j+h] = atual; 
            data->movimentos++; 
        }
    }
}