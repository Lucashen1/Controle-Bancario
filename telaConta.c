#include "funcoes.h"

void telaConta() // Tela para exibir os campos de cadastro de conta bancaria
{
    // Cada linha exibe um campo fixo para preenchimento
    gotoxy(27, 6);
    printf("CODIGO.............:");

    gotoxy(27, 8);
    printf("1 - BANCO..........:");

    gotoxy(27, 10);
    printf("2 - AGENCIA........:");

    gotoxy(27, 12);
    printf("3 - NUMERO CONTA...:");

    gotoxy(27, 14);
    printf("4 - TIPO DE CONTA..:");

    gotoxy(27, 16);
    printf("5 - SALDO..........:");

    gotoxy(27, 18);
    printf("6 - LIMITE.........:");

    gotoxy(27, 20);
    printf("7 - STATUS.........:");

}
