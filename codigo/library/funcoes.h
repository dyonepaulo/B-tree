#include <stdbool.h>
#ifndef FUNÇÕES_H
#define FUNÇÕES_H
#define ORDEM 5

typedef struct no no;

struct no
{
    int keys[ORDEM - 1];
    no *filhos[ORDEM];
    no *pai;
    int n;      // essa representa a quantidade de keys num nó
    bool folha; // esse ve se é folha ou n
};

no *criar_no(void);

void inserir_key(no *no);

void imprimir_arvore(no *no_escolhido, int nivel, bool ultimo);

int buscar_no(no nos);

no *split_child(no nos, int valor);

#endif