#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdbool.h>
#include <time.h>
#include "utilities.h"
#include "bubbleSort.h"
#include "selectionSort.h"
#include "insertionSort.h"
#include "shellSort.h"
#include "quickSort.h"
#include "heapSort.h"
#include "mergeSort.h"
#include "contagemMenores.h"
#include "countingSort.h"
#include "countingSortStable.h"
#include "radixSort.h"

bool salvar_saida(int array[], int caso_teste, int tam){
    char n_do_teste[5];
    sprintf(n_do_teste, "%d", caso_teste);

    char out_name[15]; 
    sprintf(out_name, "out%s.txt", n_do_teste);

    FILE *fp_out = fopen(out_name, "w");
    if (fp_out == NULL) {
        perror("Erro ao abrir arquivo de saída");
        return 0;
    }

    for (int i = 0; i < tam; i++) {
        fprintf(fp_out, "%d\n", array[i]);
    }

    fclose(fp_out);
    return 1;
}

void salvar_csv(DATA* dados, int caso_teste, int tam) {
    FILE* fp = fopen("resultados.csv", "a");
    if (fp == NULL) {
        perror("Erro ao abrir resultados.csv");
        return;
    }

    fprintf(fp, "%d,%d,%s,%lu,%lu,%.6f\n",
            caso_teste,
            tam,
            dados->metodo,
            dados->comparacoes,
            dados->movimentos,
            dados->tempo);

    fclose(fp);
}


int* ler_vetor(int tam){
    int* array = (int*)(malloc(sizeof(int)*tam));
    if(array == NULL){
        perror("Erro ao alocar memória");
        return NULL;
    }

    for(int i = 0; i < tam; i++){
        scanf("%d", &array[i]);
    }
    return array;
}

void verificar(int array[], int tam){
    for(int i = 0; i < tam-1; i++){
        if(array[i] > array[i+1]){
            printf("Vetor não ordenado\n");
            return;
        }
    }
    printf("Vetor ordenado\n");
}

int main(){
    int caso_teste, tam;
    scanf("%d %d", &caso_teste, &tam);

    int* array = ler_vetor(tam);
    
    // Altere bubble pelo algorítimo de ordenação desejado
    // OBS: Para o quick sort é necessário inicializar o início como 0 e o fim como tam-1
    DATA* dados = data_init("radix sort");
    clock_t i_clock, f_clock;
    i_clock = clock();
    radix_sort(array, tam, dados);
    f_clock = clock();
    dados->tempo = ((double)(f_clock-i_clock))/CLOCKS_PER_SEC;

    verificar(array, tam);
    salvar_csv(dados, caso_teste, tam);
    
    // Descomente caso queira salvar a saída
    // salvar_saida(array, caso_teste, tam);

    return 0;
}