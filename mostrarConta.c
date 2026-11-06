/*
ALUNO: Joao Vitor Bernardes  RA - 438381-2026
DATA: 03/11/2026
*/


#include "funcoes.h"

void mostrarConta(reg_conta Conta) // Função auxiliar para mostrar todos os dados de uma conta
{
    gotoxy(27, 10);
    printf("CODIGO.............: %d", Conta.codigo_conta);

    gotoxy(27, 11);
    printf("1 - BANCO..........: %s", Conta.banco);

    gotoxy(27, 12);
    printf("2 - AGENCIA........: %s", Conta.agencia);

    gotoxy(27, 13);
    printf("3 - NUMERO CONTA...: %s", Conta.numero_conta);

    gotoxy(27, 14);
    printf("4 - TIPO DE CONTA..: %s", Conta.tipo_conta);

    gotoxy(27, 15);
    printf("5 - SALDO..........: R$ %.2f", Conta.vl_saldo);

    gotoxy(27, 16);
    printf("6 - LIMITE.........: R$ %.2f", Conta.vl_limite);

    gotoxy(27, 17);
    printf("7 - STATUS.........: %s", Conta.status);

    gotoxy(27, 18);
    printf("8 - DEPARTAMENTO...: %s", Conta.dpto);

    gotoxy(27, 19);
    printf("9 - SALARIO........: R$ %.2f", Conta.vl_salario);
}
