#include "funcoes.h"

void telaConta() // Tela para exibir os campos de cadastro de conta bancaria
{
    // Cada linha exibe um campo fixo para preenchimento
    gotoxy(27, 6);
    printf("Codigo........: "); // Código da conta
    gotoxy(27, 8);
    printf("Banco.........: "); // Nome do banco
    gotoxy(27, 10);
    printf("Agencia.......: "); // Agência
    gotoxy(27, 12);
    printf("Conta.........: "); // Número da conta
    gotoxy(27, 14);
    printf("Tipo de Conta.: "); // Tipo (corrente, poupança, etc.)
    gotoxy(27, 16);
    printf("Saldo.........: "); // Saldo inicial
    gotoxy(27, 18);
    printf("Limite........: "); // Limite de crédito
    gotoxy(27, 20);
    printf("Status........: "); // Status (Ativa/Inativa)
}
