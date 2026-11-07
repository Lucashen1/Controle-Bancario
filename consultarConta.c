/*
ALUNO: Lucas Henrique Dutra
RA: 424778-2026
TURMA: 2C
DATA: 06/11/2026

Consulta rapida para testes
*/

#include "funcoes.h"

void consultaConta(TipoLista *L){

    system("cls");
    tela();
    telaConta;

    ContaBancaria aux;
    aux = L->primeiro;

    if(L->primeiro == NULL){

        return;
    } else{

        while (aux != NULL){

            gotoxy(44,6);
            printf("%d", aux->conteudo.codigo_conta);

            getch();
            aux = aux->proximo;
        }
        
    }
}