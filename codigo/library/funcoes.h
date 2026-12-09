#include <stdbool.h>
#ifndef FUNÇÕES_H
#define FUNÇÕES_H
#define ORDEM 4

typedef struct no no;

struct no
{
    int keys[ORDEM - 1];
    no *filhos[ORDEM];
    no *pai;
    int n;      // essa representa a quantidade de keys num nó
    bool folha; // esse ve se é folha ou não
};

no *criar_no(void);

no *inserir_key(no *no, int valor);

void inserir_tem_espaco(no *raiz, int valor);

void imprimir_arvore(no *no_escolhido, int nivel, bool ultimo);

int buscar_no(no *nos, int valor);

bool split_child(no *nos, int indice);

void liberar_arvore(no *raiz);

#endif