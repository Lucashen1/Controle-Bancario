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
#include<math.h>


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
     reg_conta conteudo;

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

void gotoxy(int x, int y); // Função para posicionar o cursor em um determinado ponto da tela
void limpaMsg(); // Função para limpar o campo MSG
void limpaOP(); // Função para limpar o campo OP
void tela();
void telaConta(); // Tela para exibir os campos de cadastro de conta bancaria
void telaMovimentacao();

//Funcao para buscar a conta pelo codigo
ContaBancaria buscarConta(TipoLista *Lista, int codigo);

//Funcoes para cadastro de conta bancaria
void cadastrarConta(TipoLista *L);
void cadastrarPrimeiro(TipoLista *L, ContaBancaria conta);
void cadastrarPosicao(TipoLista *L, ContaBancaria conta);
void cadastrarUltimo(TipoLista *L, ContaBancaria conta);

//Funcao teste para consulta
void consultarConta(TipoLista *L);
void consultaMovimentacao(TipoListaMovimento *M);
void mostrarConta(reg_conta Conta);
void mostraMovimento(reg_movimento movimento);

//Funcao para remover cadastro de conta
void menuRemover(TipoLista *L);

//Funcao para movimentacao financeira
void movimentacaoFinanceira(TipoLista *L, TipoListaMovimento *M);

// Funcao para alterar dados da conta
void alterarConta(TipoLista *L);

// Funcoes para ler e salvar as contas e as movimentações
void lerArquivoConta(TipoLista *L);
void salvarArquivoConta(TipoLista *L);
void lerArquivoMovimentacao(TipoListaMovimento *M);
void salvarArquivoMovimentacao(TipoListaMovimento *M);

#endif
