#ifndef SORTS_H
    #define SORTS_H
    #include "utilities.h"
    
    void bubble_sort(int array[], int tam, DATA* dados);
    void contagem_menores(int array[], int tam, DATA* dados);
    void counting_sort(int array[], int tam, DATA* dados);
    void counting_sort_stable(int array[], int tam, DATA* dados);
    void heap_sort(int array[], int tam, DATA* dados);
    void insertion_sort(int array[], int tam, DATA* dados);
    void merge_sort(int array[], int tam, DATA* dados);
    void quick_sort(int array[], int inicio, int fim, DATA* data);
    void radix_sort(int array[], int tam, DATA* dados);
    void selection_sort(int array[], int tam, DATA* dados);
    void shell_sort(int array[], int tam, DATA* dados);

#endif