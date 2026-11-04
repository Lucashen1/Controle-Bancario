/*
ALUNO: Lucas Henrique Dutra
RA: 424778-2026
TURMA: 2ºC
DATA: 03/11/2026

FUNCAO GOTOXY PARA LEVAR O CURSOR AO LOCAL INDICADO
*/

#include "funcoes.h"

void gotoxy(int x, int y){
     COORD coord;
     coord.X = (short)x;
     coord.Y = (short)y;
     SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), coord);
}