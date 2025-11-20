#include "sorts.h"
#include <stdio.h>
#include <stdlib.h>
#include "utilities.h"

/*
Divide o vetor em partes menores até que elas sejam unitárias (ordenadas)
Depois une as partes ordenadas
*/

void merge_sort(int array[], int tam, DATA* dados){

    if(tam == 1){
        return; // Vetor unitário, já está ordenado
    }else{

        int esq_max = tam/2; // Define o tamanho do vetor que armazenará dos elementos da esquerda
        int dir_max = tam - esq_max; // Tamanho do vetor da direita

        // Aloca memória para os vetores auxiliares
        int* esq = (int*)malloc(sizeof(int)*esq_max); 
        int* dir = (int*)malloc(sizeof(int)*(tam - esq_max));

        // Preenche os vetores auxiliares
        for(int i = 0; i < esq_max; i ++){
            esq[i] = array[i];
            dados->movimentos ++;
        }
        for(int i = esq_max; i < tam; i ++){
            dir[i-esq_max] = array[i];
            dados->movimentos ++;
        }

        // Ordena os vetores auxiliares
        merge_sort(esq, esq_max, dados);
        merge_sort(dir, dir_max, dados);

        // Une os vetores já ordenados
        int i_orig = 0, i_esq = 0, i_dir = 0; // índices atuais dos loops
        while(1){

            // Verifica se um dos vetores já acabou para não fazer nenhum acesso indevido
            if(i_esq >= esq_max){ // Caso tenha acabado coloca todos os elementos do outro vetor de volta no array
                while(i_dir < dir_max){
                    array[i_orig] = dir[i_dir];
                    dados->movimentos ++;
                    i_dir ++;
                    i_orig ++;
                }
                break;
            }
            if(i_dir >= dir_max){
                while(i_esq < esq_max){
                    array[i_orig] = esq[i_esq];
                    dados->movimentos ++;
                    i_esq ++;
                    i_orig ++;
                }
                break;
            }

            // Verifica qual dos dois vetores detêm o menor número e atribui ele ao vetor original
            dados->comparacoes ++;
            if(esq[i_esq] < dir[i_dir]){
                array[i_orig] = esq[i_esq];
                dados->movimentos ++;
                i_esq ++;
                i_orig ++;
            }else{
                array[i_orig] = dir[i_dir];
                dados->movimentos ++;
                i_dir ++;
                i_orig ++;
            }
        }
        // Libera a memória
        free(dir);
        free(esq);
    }
}