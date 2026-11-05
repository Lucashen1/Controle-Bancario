/*
ALUNO: Lucas Henrique Dutra
RA: 424778-2026
TURMA: 2ºC
DATA: 03/11/2026
*/


#ifndef FUNCOES_H
#define FUNCOES_H


//Bibliotecas
#include <stdio.h> 
#include <stdlib.h>
#include <conio.h>
#include <windows.h>
#include<locale.h>
#include<string.h>


/*-----------CONTA BANCARIA------------*/

//Cria a variavel do tipo reg_funcionario 
//  --> Lista duplamente encadeada <--
typedef struct {

     int codigo_conta; //<-- Codigo identificador da conta
     char banco[50];
     char agencia[10];
     char numero_conta[20];
     char tipo_conta[20];
     double vl_saldo;
     double vl_limite;
     char status[10];
     char dpto[30];
     float vl_salario;

} reg_conta;

typedef struct TipoItem *ContaBancaria;

//Faz o objeto e seu sucessor e antecessor
typedef struct TipoItem{

     //Dados da conta bancaria
     reg_conta contudo;

     //Ponteiro para proximo e anterior da lista
     ContaBancaria proximo;
     ContaBancaria anterior;

} TipoItem;


//Cria a lista com a primeira e ultima posicao
typedef struct {

     ContaBancaria primeiro;
     ContaBancaria ultimo;

}TipoLista;



/*-----------EXTRATO BANCARIO------------*/

//Lista simplesmente encadeada
//Estrutura da movimentacao
typedef struct{

     int sequencial; //Numero do comprovante
     int codigo_conta;
     char dt_movimento[11];   //Data de movimento
     char tp_movimento[15];   //Tipo de movimentacao "Credito ou debito"
     char ds_favorecido[50];  //Nome da pessoa que recebeu 
     double vl_movimento;     //Valor movimentado
     double vl_saldo;         //Saldo apos movimento

}reg_movimento;


typedef struct TipoMovimento *Movimentacao;


//Cria o objeto e seu sucessor
typedef struct TipoMovimento{

     reg_movimento conteudo;
     Movimentacao proximo;

}TipoMovimento;

//Cria a lista da movimentacao 
typedef struct{

     Movimentacao primeiro;
     Movimentacao ultimo;

}TipoListaMovimento;

void gotoxy(int x, int y) // Função para posicionar o cursor em um determinado ponto da tela
{
    COORD coord;
    coord.X = (short)x;
    coord.Y = (short)y;
    SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), coord);
}

void limpaMsg() // Função para limpar o campo MSG
{

    gotoxy(7, 23);
    printf("                                                                    ");
}

void limpaOP() // Função para limpar o campo OP
{

    gotoxy(7, 23);
    printf("                                                                    ");
}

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
#endif
