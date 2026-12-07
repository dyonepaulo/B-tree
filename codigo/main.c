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

    int action;

    while (1)
    {
        printf("\n============= MENU =============\n"
               "1- Adicionar chave\n"
               "2- Ver todas as chaves agrupadas\n"
               "3- Realizar Buscar\n"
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
            mostrar_no();
            break;
        case 3:
            system("clear");
            buscar_no(raiz);
            break;
        default:
            printf("Opção inválida!");
        }
        return 0;
    }
}