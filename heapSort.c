#include "heapSort.h"
#include "utilities.h"
#include <stdio.h>

/*
Função auxiliar ao heap sort responsável por estruturar o vetor como uma árvore heap
Para isso ele verifica se os nós filhos são maiores que os pais
Caso algum filho seja maior que o pai eles trocam de posição
Nesse caso, a função é chamada recursivamente para consertar um possível desbalanceamento na árvore
*/

void heapfy(int array[], int i_no, int tam, DATA* data){
    // Define a índice de cada filho
    int f_esq = i_no*2 + 1;
    int f_dir = i_no*2 + 2;
    int i_max = i_no;

    // Verifica se o nó tem um filho esquerdo e se ele é maior que o nó pai
    if(f_esq < tam){
        data->comparacoes ++;
        if(array[f_esq] > array[i_max])
            i_max = f_esq;
    }

    // Faz a mesma coisa para o filho direito
    if(f_dir < tam){
        data->comparacoes ++;
        if(array[f_dir] > array[i_max])
            i_max = f_dir;
    }

    // Se o maior dos três (pai e filhos) for um filho esse se torna o pai
    if(i_max != i_no){
        swap(&array[i_max], &array[i_no]);
        data->movimentos += 3;
        heapfy(array, i_max, tam, data); // Conserta o restante da árvore caso tenha ficado desbalanceada
    }
}

void heap_sort(int array[], int tam, DATA* data){

    // Percorre todos os nós da árvore transformando-a em uma heap
    for(int i = tam/2 - 1; i >= 0; i --)
        heapfy(array, i, tam, data);
    
    // Coloca os nós pais (maiores elementos) no final do vetor
    while(tam > 1){
        tam --;
        swap(&array[0], &array[tam]);
        data->movimentos += 3;
        heapfy(array, 0, tam, data); // Conserta um possível desbalanceamento da árvore
    }

}