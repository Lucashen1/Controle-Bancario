/*
ALUNO: Lucas Henrique Dutra
RA: 424778-2026
TURMA: 2ºC
DATA: 04/11/2026

Funcao que busca a conta bancaria pelo seu codigo unico e retorna a conta bancaria
*/

#include "funcoes.h"


//Bsuca a conta pelo codigo unico de cada conta ou null caso ele nao existir no registro
ContaBancaria buscarConta(TipoLista *Lista, int codigo){

    ContaBancaria aux = Lista->primeiro;

    while(aux != NULL){

        //Retorna caso ache um codigo cadastrado igual ao valor digitado
        if(aux->conteudo.codigo_conta == codigo){

            return aux;
            
        }

        aux = aux->proximo;
    }

    //Retorna o objeto
}