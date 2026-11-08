/*
ALUNO: Lucas Henrique Dutra
RA: 424778-2026
TURMA: 2C
DATA: 06/11/2026

Tela para movimentacao financeira
*/  

#include "funcoes.h"

void telaMovimentacao(){

    tela();

    for (int i = 4; i <= 24; i++)
    {

        gotoxy(40, i);
        printf("|");
    
    }

    //PAGADOR
    gotoxy(2,5);
    printf("DE: ");

    gotoxy(3, 6);
    printf("CODIGO.............:");

    gotoxy(3, 8);
    printf("1 - BANCO..........:");

    gotoxy(3, 10);
    printf("2 - AGENCIA........:");

    gotoxy(3, 12);
    printf("3 - NUMERO CONTA...:");

    gotoxy(3, 14);
    printf("4 - TIPO DE CONTA..:");

    gotoxy(3, 16);
    printf("5 - SALDO..........:");

    gotoxy(3, 18);
    printf("6 - LIMITE.........:");

    gotoxy(3, 20);
    printf("7 - STATUS.........:");


    //RECEBEDOR
    gotoxy(42,5);
    printf("PARA: ");

    gotoxy(43, 6);
    printf("CODIGO.............:");

    gotoxy(43, 8);
    printf("1 - BANCO..........:");

    gotoxy(43, 10);
    printf("2 - AGENCIA........:");

    gotoxy(43, 12);
    printf("3 - NUMERO CONTA...:");

    gotoxy(43, 14);
    printf("4 - TIPO DE CONTA..:");

    gotoxy(43, 16);
    printf("5 - SALDO..........:");

    gotoxy(43, 18);
    printf("6 - LIMITE.........:");

    gotoxy(43, 20);
    printf("7 - STATUS.........:");
}
