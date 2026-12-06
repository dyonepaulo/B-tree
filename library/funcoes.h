#ifndef FUNÇÕES_H
#define FUNÇÕES_H
#include <stdbool.h>
#define ORDEM 5

typedef struct{
    int keys[ORDEM-1];
    nó *filhos[ORDEM];
    int n; //essa representa a quantidade de keys num nó
    bool folha; //esse ve se é folha ou n
} nó;

void inserir_key(nó *no);

void mostrar_no();

#endif