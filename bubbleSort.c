#include "bubbleSort.h"
#include "utilities.h"
#include <stdio.h>

/*
O algoritimo do Bubble Sort consiste em comparar elementos adjascentes e troca-los de posição caso estejam desordenados.
Dessa forma, ao chegar no final do vetor é garantido que o último elemento será o maior deles.
Assim, o algoritimo se repete percorrendo os n-i elementos restantes até ordenar completamente o vetor.
*/

void bubble_sort(int array[], int tam, DATA* dados){
    for(int i = 0; i < tam-1; i ++){
        for(int j = 0; j < tam - i - 1; j++){
            dados->comparacoes ++;
            // Compara elementos adjacentes
            if(array[j] > array[j+1]){
            // Inverte suas posições caso estejam incorretas
                swap(&array[j], &array[j+1]);
                dados->movimentos +=3;
            }
        }
    }
}