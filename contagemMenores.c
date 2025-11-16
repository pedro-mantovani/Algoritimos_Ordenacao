#include "contagemMenores.h"
#include "utilities.h"
#include <stdio.h>
#include <stdlib.h>

void contagem_menores(int array[], int tam, DATA* dados){
    
    // Alocando os vetores auxiliares
    int* menores = (int*)calloc(tam, sizeof(int));
    int* resp = (int*)malloc(sizeof(int)*tam);
    if(resp == NULL || menores == NULL){
        printf("Erro ao alocar memória\n");
        return;
    }

    // Encontrando os menores
    for(int i = 1; i < tam; i++){
        for(int j = i-1; j >= 0; j--){
            dados->comparacoes ++;
            if(array[i] < array[j])
                menores[j] ++;
            else
                menores[i] ++;
            dados->movimentos ++;
        }
    }

    // Reconstruindo o vetor
    for(int i = 0; i < tam; i++){
        dados->movimentos ++;
        resp[menores[i]] = array[i];
    }

    // Copiando de volta para o array original
    for(int i = 0; i < tam; i++){
        dados->movimentos ++;
        array[i] = resp[i];
    }

    // Libera a memória usada pelo vetor auxiliar
    free(menores);
    free(resp);
}