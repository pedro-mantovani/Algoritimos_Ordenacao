#include "quickSort.h"
#include "utilities.h"
#include <stdio.h>
#include <string.h>
#include <time.h>

/*
Função auxiliar para colocar colocar os elementos na primeira, última e cental posição na ordem correta
Isso garante que o elemento do meio será a mediana desses três elementos
É importante escolher a mediana de três elementos pois tendemos a escolher um pivô melhor para o quick sort
*/
int mediana(int array[], int inicio, int fim, DATA* data){
    int meio = (fim+inicio)/2;

    data->comparacoes ++;
    if(array[inicio] > array[meio]){
        swap(&array[inicio], &array[meio]);
        data->movimentos+=3;
    }

    data->comparacoes ++;
    if(array[inicio] > array[fim]){
        swap(&array[inicio], &array[fim]);
        data->movimentos+=3;
    }

    data->comparacoes ++;
    if(array[meio] > array[fim]){
        swap(&array[meio], &array[fim]);
        data->movimentos+=3;
    }

    return meio;
}

// Função auxiliar do quick sort para particionamento
int partition(int array[], int inicio, int fim, DATA* data) {
    
    // Encontra a mediana dos extremos e do meio e coloca no fim como pivô
    int med = mediana(array, inicio, fim, data);
    swap(&array[med], &array[fim]);
    data->movimentos +=3;
    int pivo = array[fim];

    int i = inicio - 1;
    for (int j = inicio; j < fim; j++) {
        data->comparacoes ++;
        if(array[j] < pivo) {
            i++;
            swap(&array[i], &array[j]);
            data->movimentos +=3;
        }
    }

    swap(&array[i+1], &array[fim]);
    data->movimentos +=3;
    return i + 1;
}

// Função do quick sort
void quick_sort(int array[], int inicio, int fim, DATA* data){

    if(inicio < fim){
        int pivo = partition(array, inicio, fim, data);
        quick_sort(array, inicio, pivo-1, data);
        quick_sort(array, pivo+1, fim, data);
    }

    return;
}