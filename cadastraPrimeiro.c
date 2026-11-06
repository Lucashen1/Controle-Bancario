/*

*/

#include "funcoes.h"

//Caso a opçao for registrar no inicio da lista 
void cadastraPrimeiro(TipoLista *L, ContaBancaria conta){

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