#include "funcoes.h"

void telaConta() // Tela para exibir os campos de cadastro de conta bancaria
{
    // Cada linha exibe um campo fixo para preenchimento
    gotoxy(27, 10);
    printf("Codigo........: "); // Código da conta
    gotoxy(27, 11);
    printf("Banco.........: "); // Nome do banco
    gotoxy(27, 12);
    printf("Agencia.......: "); // Agência
    gotoxy(27, 13);
    printf("Conta.........: "); // Número da conta
    gotoxy(27, 14);
    printf("Tipo de Conta.: "); // Tipo (corrente, poupança, etc.)
    gotoxy(27, 15);
    printf("Saldo.........: "); // Saldo inicial
    gotoxy(27, 16);
    printf("Limite........: "); // Limite de crédito
    gotoxy(27, 17);
    printf("Status........: "); // Status (Ativa/Inativa)
}
