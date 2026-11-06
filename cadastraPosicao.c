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

    int posicao;

    while (posicao < 0){

        gotoxy(9,26);
        printf("Digite a posicao ou 0 para cancelar: ");
        scanf("%d", &posicao);
        
        if(posicao == 0){

            limpaMsg();
            limpaOP();
            gotoxy(9,26);
            printf("Registro cancelado");
            return;

        } else if(posicao < 0 ){

            limpaMsg();
            limpaOP();
            gotoxy(9,27);
            printf("Valor invalido");

        }
    }

    
    
}