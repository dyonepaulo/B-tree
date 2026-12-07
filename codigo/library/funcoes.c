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

void inserir_key(no *nos)
{
    int valor;
    printf("Dígite a chave que deseja adicionar:");
    scanf("%d", &valor);

    if (nos->n < ORDEM - 1)
    { // verifica se o nó ta cheio

        // buscar_no(*no, valor); // verificar se a chave já existe

        int i = nos->n - 1;
        while (i >= 0 && nos->keys[i] > valor)
        { // organiza a chave dentro do nó
            nos->keys[i + 1] = nos->keys[i];
            i--;
        }
        nos->keys[i + 1] = valor;
        nos->n++;
    }
    else
    {
        // split_child(no, valor);
    }
}

int buscar_no(no nos)
{
    int valor;
    printf("Digite a chave que deseja encontrar:");
    scanf("%d", &valor);

    for (int i = 0; i < ORDEM - 1; i++)
    {
        if (nos.keys[i] == valor)
        {
            printf("Chave encontrada!");
            return nos.keys[i];
        }

        if (valor < nos.keys[i])
        {
            if (nos.folha == true)
            {
                printf("Nenhuma chave encontrada!");
                return -1;
            }
            return buscar_no(*nos.filhos[i]);
        }
    }
    if (nos.folha == true)
    {
        printf("Nenhuma chave encontrada!");
        return -1;
    }
    return buscar_no(*nos.filhos[ORDEM - 1]);
}

no *split_child(no nos, int valor)
{
    no *nova_raiz = criar_no();
    no *novo_filho = criar_no();

    nova_raiz->folha = false;
    novo_filho->folha = true;

    int half = ORDEM / 2;

    nova_raiz->keys[0] = nos.keys[half]; // isso ta errado, tem q ser a chave mediana e não a nova
    nova_raiz->n = 1;                    // talvez esteja certo agr \\ acho q tem q fazer um vetor de tamanho ORDEM pra organizar e fazer split

    for (int i = half; i < ORDEM - 1; i++)
    {
        novo_filho->keys[i - half] = nos.keys[i];
        nos.keys[i] = 0;
    }

    nova_raiz->filhos[0] = &nos;
    nova_raiz->filhos[1] = novo_filho;
    nos.n = half;
    novo_filho->n = half;
}

void imprimir_arvore(no *no_escolhido, int nivel, bool ultimo)
{
    if (no_escolhido == NULL)
        return;

    // Identação de acordo com o nível
    for (int i = 0; i < nivel; i++)
        printf("    ");

    // Conector visual
    if (nivel > 0)
        printf("%s", ultimo ? "└── " : "├── ");

    // Imprime as chaves do nó atual
    printf("[");

    for (int i = 0; i < no_escolhido->n; i++)
    {
        printf("%d", no_escolhido->keys[i]);

        if (i < no_escolhido->n - 1)
            printf(" | ");
    }

    printf("]\n");

    // Percorre os filhos
    if (!no_escolhido->folha)
    {
        for (int i = 0; i <= no_escolhido->n; i++)
        {
            imprimir_arvore(no_escolhido->filhos[i], nivel + 1, i == no_escolhido->n);
        }
    }
}