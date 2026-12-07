#include <stdbool.h>
#ifndef FUNÇÕES_H
#define FUNÇÕES_H
#define ORDEM 5

typedef struct no no;

struct no
{
    int keys[ORDEM - 1];
    no *filhos[ORDEM];
    int n;      // essa representa a quantidade de keys num nó
    bool folha; // esse ve se é folha ou n
};

no *criar_no(void);

void inserir_key(no *no);

void mostrar_nos(no *raiz);

int buscar_no(no nos, int valor);

no *split_child(no nos, int valor);

#endif