#ifndef UTILITIES_H
    #define UTILITIES_H

    // Note que isso fere os preceitos de um TAD, mas facilitará nossa implementação simplificada
    // Dessa forma todas as outras funções poderão acessar os campos da struct DATA
    typedef struct dados_{
        char metodo[100];
        unsigned long int comparacoes;
        unsigned long int movimentos;
        double tempo;
    } DATA;

    DATA* data_init(char metodo[]);
    void data_imprimir(DATA* dados);
    void swap(int *a, int *b);
#endif