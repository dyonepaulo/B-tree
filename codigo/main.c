#include <stdlib.h>
#include <stdio.h>
#include "library/funcoes.h"

int main()
{

    no *raiz = malloc(sizeof(no));
    if (raiz == NULL)
    {
        printf("Erro de alocação!");
        return 1;
    }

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
            system("clear");
            inserir_key(raiz);
            break;
        case 2:
            system("clear");
            imprimir_arvore(raiz,0,true);
            break;
        case 3:
            system("clear");
            // buscar_no(raiz);
            break;
        case 0:
            system("clear");
            printf("PROGRAMA ENCERRADO!!");
            action = 0;
            break;
        default:
            system("clear");

            while (getchar() != '\n');
            printf("\nOpção inválida!\n");
        }
    }
    return 0;
}