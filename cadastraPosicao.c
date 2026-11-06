/*
ALUNO: Lucas Henrique Dutra
RA: 424778-2026
TURMA: 2ºC
DATA: 06/11/2026
*/

#include "funcoes.h"

void cadastraPosicao(TipoLista *L, ContaBancaria conta){

    system("cls");
    tela();

    int posicao, count;
    ContaBancaria aux, aux2;

    count = 1;
    posicao = -1;

    while (posicao <= 0){

        gotoxy(9,23);
        printf("Digite a posicao ou 0 para cancelar: ");
        scanf("%d", &posicao);
        
        if(posicao == 0){

            limpaMsg();
            limpaOP();
            gotoxy(9,23);
            printf("Registro cancelado");
            return;

        } else if(posicao < 0 ){

            limpaMsg();
            limpaOP();
            gotoxy(9,27);
            printf("Valor invalido");

        }
    }

    if(posicao == 1 && L->primeiro == NULL){

        L->primeiro = conta;
        L->ultimo = conta;
        conta->anterior = NULL;
        conta->proximo = NULL;

    } else{

        aux = L->primeiro;

        while (aux != NULL && count < posicao){

            aux = aux->proximo;
            count++;
        }

        aux2 = aux->anterior;
        conta->proximo = aux;
        conta->anterior = aux2;
        aux->anterior = conta;
        aux2->proximo = conta;

        if(posicao == 1){

            L->primeiro = conta;

        } 
        if(conta->proximo == NULL){

            L->ultimo = conta;
        }
        
    }

    limpaMsg();
    limpaOP();
    gotoxy(9,23);
    printf("Cadastro feito na posicao %d", posicao);
    
    
}