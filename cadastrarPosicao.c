/*
ALUNO: Lucas Henrique Dutra
RA: 424778-2026
TURMA: 2ºC
DATA: 06/11/2026

Funcao que coloca a conta bancaria em uma posicao especifica da lista
*/

#include "funcoes.h"

void cadastrarPosicao(TipoLista *L, ContaBancaria conta){

    int posicao, count;
    ContaBancaria aux, aux2;

    count = 1;
    posicao = -1;

    //Vaidacao que o valor vai ser maior que 0
    while (posicao <= 0){

        limpaMsg();
        limpaOP();
        gotoxy(9,25);
        printf("Digite a posicao ou 0 para cancelar: ");
        gotoxy(9,26);
        scanf("%d", &posicao);
        
        //Se a opcao for 0 cancela a operacao
        if(posicao == 0){

            limpaMsg();
            limpaOP();
            gotoxy(9,25);
            printf("Registro cancelado");
            return;

        } else if(posicao < 0 ){

            limpaMsg();
            limpaOP();
            gotoxy(9,25);
            printf("Valor invalido");

        }
    }

    //Se a lista estiver vazia adiciona na primeira e ultima posicao
    if(L->primeiro == NULL){

        L->primeiro = conta;
        L->ultimo = conta;
        conta->anterior = NULL;
        conta->proximo = NULL;

    } else{

        aux = L->primeiro;

        //Verifica se a posicao existe na fila
        while (aux != NULL && count < posicao){

            aux = aux->proximo;
            count++;
        }

        //Caso seja igual a primeira posicao
        if(aux == L->primeiro){

            aux->anterior = conta;
            conta->proximo = aux;
            L->primeiro = conta;
            conta->anterior = NULL;

        //Caso seja igual a ultima ou nulo
        } else if(aux == L->ultimo || aux == NULL){

            L->ultimo->proximo = conta;
            conta->anterior = L->ultimo;
            L->ultimo = conta;
            conta->proximo = NULL;

        //Caso seja uma posicao sem proximo/anterio nulo
        } else{

            aux2 = aux->anterior;
            conta->anterior = aux2;
            conta->proximo = aux;
            aux->anterior = conta;
            aux2->proximo = conta;
            
        }
        
    }

    //Limpa a tela e diz em qual posicao foi adicionada
    limpaMsg();
    limpaOP();
    gotoxy(9,25);
    printf("Cadastro feito na posicao %d", count);
    getch();
    
    
}
