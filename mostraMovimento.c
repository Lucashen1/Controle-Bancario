#include "funcoes.h"

void mostraMovimento(reg_movimento movimento) // Função auxiliar para mostrar todos os dados de uma conta
{
    gotoxy(27, 6);
    printf("SEQUENCIAL.........: %d", movimento.sequencial);

    gotoxy(27, 8);
    printf("1 - CODIGO DA CONTA: %d", movimento.codigo_conta);

    gotoxy(27, 10);
    printf("2 - DATA DE MOVIMENTO: %s", movimento.dt_movimento);

    gotoxy(27, 12);
    printf("3 - TIPO DE MOVIMENTO..: %s", movimento.tp_movimento);

    gotoxy(27, 14);
    printf("4 - NOME DO FAVORECIDO..: %s", movimento.ds_favorecido);

    gotoxy(27, 16);
    printf("5 - SALDO..........: R$ %.2f", movimento.vl_movimento);

    gotoxy(27, 18);
    printf("6 - LIMITE.........: R$ %.2f", movimento.vl_saldo);

}
