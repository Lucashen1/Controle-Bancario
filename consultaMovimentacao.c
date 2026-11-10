/*
ALUNO: Lucas Henrique Dutra
RA: 424778-2026
TURMA: 2ºC
DATA: 06/11/2026
*/

#include "funcoes.h"

void consultaMovimentacao(TipoListaMovimento *M){

    system("cls");
    tela();

    Movimentacao aux;

    aux = M->primeiro;

    if(aux == NULL){

        limpaMsg();
        gotoxy(9,25);
        printf("Nenhuma movimentacao foi realizada");

    } else {

        while (aux != NULL)
        {
            
            mostraMovimento(aux->conteudo);
            getch();

            aux = aux->proximo;

        }
        
    }
}