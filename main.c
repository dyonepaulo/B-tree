#include <stdlib.h>
#include <stdio.h>
#include "library/funcoes.h"

int main(){

    nó *pai = malloc(sizeof(nó));
    if(pai == NULL){
        printf9("Erro de alocação!");
        return 1;
    }

    int action;

    printf("Digite oque deseja fazer\n"
        "1- adicionar chave\n"
        "2- ver todas as chaves em um nó\n");
    scanf("%d", &action);

    switch(action){
        case 1:
            void inserir_key(nó *pai);
            break;
        case 2:
            void mostrar_no();
            break;
    }
    return 0;
}