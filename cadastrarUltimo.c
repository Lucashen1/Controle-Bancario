/*
ALUNO: Lucas Henrique Dutra
RA: 424778-2026
TURMA: 2C
DATA: 06/11/2026

Funcao que cadastra a conta bancaria na ultima posicao
*/

#include "funcoes.h"

void cadastrarUltimo(TipoLista *L, ContaBancaria conta){

    ContaBancaria aux;

    //Caso a lista esteja vazia
    if(L->primeiro == NULL){

        L->primeiro = conta;
        L->ultimo = conta;
        conta->anterior = NULL;
        conta->proximo = NULL;

    } else {

        aux = L->ultimo;
        conta->anterior = aux;
        aux->proximo = conta;
        L->ultimo = conta;
        conta->proximo = NULL;

    }
}
