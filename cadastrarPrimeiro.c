/*
ALUNO: Lucas Henrique Dutra
RA: 424778-2026
TURMA: 2ºC
DATA: 06/11/2026
*/

#include "funcoes.h"

//Caso a opçao for registrar no inicio da lista 
void cadastrarPrimeiro(TipoLista *L, ContaBancaria conta){

    ContaBancaria aux = L->primeiro;

    //Se a lista estiver vazia
    if(L->primeiro == NULL){

        L->primeiro = conta;
        L->ultimo = conta;
        conta->anterior = NULL;
        conta->proximo = NULL;

    } else{

        L->primeiro = conta;
        conta->proximo = aux;
        conta->anterior = NULL;
        aux->anterior = conta;
        
    }
}
