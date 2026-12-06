#include "funcoes.h"
#include <stdio.h>
#include <stdlib.h>

nó *criar_no(){
    nó *novo = malloc(sizeof(nó));
    if(novo == NULL){
        printf("Erro de alocação!");
        return 1;
    }

    novo->n = 0;
    novo->folha = true;

    for(int i=0; i<ORDEM; i++){
        novo->filhos[i] = NULL;
    }
    return novo;
}

void inserir_key(nó *no){

    int valor;
    printf("Dígite a chave que deseja adicionar:");
    scanf("%d", &valor);

    if(no->n < ORDEM-1){

        buscar_no(*no, valor);//verificar se a chave já existe

        int i = no->n-1;
        while( i >= 0 && no->keys[i] > valor){
            no->keys[i+1]=no->keys[i];
            i--;
        }
        no->keys[i+1] = valor;
        no->n++;

    } else {
        split_child();
    }
}

void buscar_no(nó no, int valor){

}

void split_child(){

}

void mostrar_no(){

}