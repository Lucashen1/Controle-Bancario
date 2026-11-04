/*
ALUNO: Lucas Henrique Dutra
RA: 424778-2026
TURMA: 2ºC
DATA: 03/11/2026

FAZ A TELA E O CABEÇALHO
*/

#include "funcoes.h"

void tela()
{

    for (int i = 0; i <= 80; i++)
    {

        gotoxy(i, 0);
        printf("-");
        gotoxy(i, 3);
        printf("-");
        gotoxy(i, 25);
        printf("-");
        gotoxy(i, 22);
        printf("-");
    }

    for (int i = 1; i <= 25; i++)
    {

        gotoxy(0, i);
        printf("|");
        gotoxy(80, i);
        printf("|");
    }

    //Cabecalho
    gotoxy(2, 1);
    printf("UNICV");
    gotoxy(20, 1);
    printf("SISTEMA BANCARIO");
    gotoxy(61, 1);
    printf("Estrutura de dados");
    gotoxy(2, 24);
    printf("OPCAO:");
    gotoxy(2, 23);
    printf("MSG:");

}