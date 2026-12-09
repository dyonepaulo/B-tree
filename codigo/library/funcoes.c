#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "funcoes.h"

no *criar_no(void)
{
    no *novo = malloc(sizeof(no));
    if (novo == NULL)
    {
        printf("Erro de alocação!");
        return NULL;
    }

    novo->n = 0;
    novo->folha = true;

    for (int i = 0; i < ORDEM; i++)
    {
        novo->filhos[i] = NULL;
    }
    return novo;
}

no *inserir_key(no *raiz, int valor)
{
    if(raiz != NULL && buscar_no(raiz, valor) == 0){
        system("clear");
        printf("Essa chave já existe!");
        return NULL;
    }
    if(valor < 0){
        printf("\n Número negativo nauuuuuuuuumm!!! (˶˃⤙ ˂˶)\n");
        return NULL;
    }

    if (raiz == NULL) //cria um no e coloca null em todos os filhos desse no
    {
        raiz = criar_no();
        if (raiz == NULL)
        {
            return NULL;
        }
        raiz->keys[0] = valor;
        raiz->n = 1;

        return raiz;
    }
    if (raiz->n == ORDEM - 1)
    { // esse é caso a raiz esteja cheia
        no *nova_raiz = criar_no();

        if (nova_raiz == NULL)
        {
            return raiz;
        }
        nova_raiz->folha = false;
        nova_raiz->filhos[0] = raiz;

        split_child(nova_raiz, 0);

        raiz = nova_raiz;
    }
    inserir_tem_espaco(raiz, valor);
    return raiz;
}

void inserir_tem_espaco(no *raiz, int valor)
{
    int i = raiz->n - 1;

    if (raiz->folha)
    {
        while (i >= 0 && valor < raiz->keys[i])
        {
            raiz->keys[i + 1] = raiz->keys[i];
            i--;
        }
        raiz->keys[i + 1] = valor;
        raiz->n++;

        return;
    }

    while (i >= 0 && valor < raiz->keys[i])
    {
        i--;
    }
    i++;

    if (raiz->filhos[i]->n == ORDEM - 1)
    {
        split_child(raiz, i);

        if (valor > raiz->keys[i])
        {
            i++;
        }
    }
    inserir_tem_espaco(raiz->filhos[i], valor);
}

int buscar_no(no *nos, int valor)
{
    if (nos == NULL)
    {
        return -2;
    }


    int i = 0;
    while (i < nos->n && valor > nos->keys[i])
    {
        i++;
    }

    if (i < nos->n && valor == nos->keys[i])
    {
        return 0;
    }

    if (nos->folha)
    {
        return -1;
    }

    return buscar_no(nos->filhos[i], valor);
}

bool split_child(no *pai, int indice)
{
    if (pai == NULL || pai->n >= ORDEM - 1 || indice < 0 || indice > pai->n)
    {
        return false;
    }

    no *cheio = pai->filhos[indice];

    if (cheio == NULL || cheio->n != ORDEM - 1)
    {
        return false;
    }

    no *novo = criar_no();

    if (novo == NULL)
    {
        return false;
    }

    novo->folha = cheio->folha;
    novo->n = 1;

    novo->keys[0] = cheio->keys[ORDEM - 2]; // copia a maior chave pro novo nó

    if (!cheio->folha)
    { // reorganiza os ponteiros pros filhos caso não seja umam folha
        novo->filhos[0] = cheio->filhos[2];
        novo->filhos[1] = cheio->filhos[3];
        cheio->filhos[2] = NULL;
        cheio->filhos[3] = NULL;
    }

    int chave_meio = cheio->keys[1];

    cheio->n = 1;

    for (int i = pai->n; i > indice; i--)
    { // reordena os ponteiros pros filhos do no pai
        pai->filhos[i + 1] = pai->filhos[i];
    }

    pai->filhos[indice + 1] = novo;

    for (int i = pai->n - 1; i >= indice; i--)
    { // abre espaço no pai pra receber a chave promovida
        pai->keys[i + 1] = pai->keys[i];
    }

    pai->keys[indice] = chave_meio;
    pai->n++;

    return true;
}

void imprimir_arvore(no *no_escolhido, int nivel, bool ultimo)
{
    if (no_escolhido == NULL)
    {
        printf("Arvore vazia!!\n");
        return;
    }

    for (int i = 0; i < nivel; i++)
        printf("    ");

    if (nivel > 0)
        printf("%s", ultimo ? "└── " : "├── ");

    printf("[");

    for (int i = 0; i < no_escolhido->n; i++)
    {
        printf("%d", no_escolhido->keys[i]);

        if (i < no_escolhido->n - 1)
            printf(" | ");
    }

    printf("]\n");

    if (!no_escolhido->folha)
    {
        for (int i = 0; i <= no_escolhido->n; i++)
        {
            imprimir_arvore(no_escolhido->filhos[i], nivel + 1, i == no_escolhido->n);
        }
    }
}

void liberar_arvore(no *raiz)
{
    if (raiz == NULL)
        return;

    if (!raiz->folha)
    {
        for (int i = 0; i <= raiz->n; i++)
        {
            liberar_arvore(raiz->filhos[i]);
        }
    }

    free(raiz);
}