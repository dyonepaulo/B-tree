#include <stdlib.h>
#include <stdio.h>
#include "library/funcoes.h"

int main()
{

    no *raiz = NULL;
    int action = 1;

    while (action)
    {
        printf("\n============= MENU =============\n"
               "1- Adicionar chave\n"
               "2- Ver todas as chaves agrupadas\n"
               "3- Realizar Buscar\n"
               "0- Sair\n"
               "================================\n");
        scanf("%d", &action);

        switch (action)
        {
        case 1:
        {
            system("clear");
            int valor;
            printf("Digite a chave que deseja adicionar:");
            if (scanf("%d", &valor) != 1)
            {
                printf("\nEntrada inválida! Digite apenas números.\n");
                while (getchar() != '\n')
                    ;
                break;
            }
            no *novo = inserir_key(raiz, valor);
            if (novo != NULL)
                raiz = novo;
            break;
        }
        case 2:
        {
            system("clear");
            imprimir_arvore(raiz, 0, true);
            break;
        }
        case 3:
        {
            system("clear");
            if (raiz == NULL)
            {
                printf("Árvore vazia!!\n");
                break;
            }
            int valor;
            printf("Digite a chave que deseja encontrar:");
            if (scanf("%d", &valor) != 1)
            {
                printf("\nEntrada inválida! Digite apenas números.\n");
                while (getchar() != '\n')
                    ;
                break;
            }
            if (buscar_no(raiz, valor) == 0)
            {
                printf("Chave encontrada!\n");
            }
            if (buscar_no(raiz, valor) == -1)
            {
                printf("Nenhuma chave encontrada!\n");
            }

            break;
        }
        case 0:
            system("clear");
            printf("\nPROGRAMA ENCERRADO!!\n");
            action = 0;
            break;
        default:
            system("clear");

            while (getchar() != '\n')
                ;
            printf("\nOpção inválida!\n");
        }
    }
    liberar_arvore(raiz);
    raiz = NULL;
    return 0;
}