/*
ALUNO: Lucas Henrique Dutra
RA: 424778-2026
TURMA: 2C
DATA: 06/11/2026

Tela para movimentacao financeira
*/

#include "funcoes.h"

void movimentacaoFinanceira(TipoLista *L, TipoListaMovimento *M){

    telaMovimentacao();

    int codigoPagador, codigoRecebedor;
    ContaBancaria pagador, recebedor;

    gotoxy(9,25);
    printf("Digite o codigo do pagador");
    gotoxy(9,26);
    scanf("%d", &codigoPagador);

    pagador = buscarConta(L, codigoPagador);

    if(pagador == NULL){

        limpaMsg();
        limpaOP();
        gotoxy(9,25);
        printf("Codigo nao cadastrado");
        getch();
        return;

    } else {

        gotoxy(26, 6);
        printf("%d", pagador->conteudo.codigo_conta);
        gotoxy(26, 8);
        printf("%s", pagador->conteudo.banco);
        gotoxy(26, 10);
        printf("%s", pagador->conteudo.agencia);
        gotoxy(26, 12);
        printf("%s", pagador->conteudo.numero_conta);
        gotoxy(26, 14);
        printf("%s", pagador->conteudo.tipo_conta);
        gotoxy(26, 16);
        printf("%.2f", pagador->conteudo.vl_saldo);
        gotoxy(26, 18);
        printf("%.2f", pagador->conteudo.vl_limite);
        gotoxy(26, 20);
        printf("%s", pagador->conteudo.status);

    }

    limpaMsg();
    limpaOP();

    gotoxy(9,25);
    printf("Digite o codigo do recebedor");
    scanf("%d", &codigoRecebedor);

    recebedor = buscarConta(L, codigoRecebedor);
    
    if(recebedor == NULL){

        limpaMsg();
        limpaOP();
        printf("Codigo nao cadastrado");

    } else{

        gotoxy(66, 6);
        printf("%d", pagador->conteudo.codigo_conta);
        gotoxy(66, 8);
        printf("%s", pagador->conteudo.banco);
        gotoxy(66, 10);
        printf("%s", pagador->conteudo.agencia);
        gotoxy(66, 12);
        printf("%s", pagador->conteudo.numero_conta);
        gotoxy(66, 14);
        printf("%s", pagador->conteudo.tipo_conta);
        gotoxy(66, 16);
        printf("%.2f", pagador->conteudo.vl_saldo);
        gotoxy(66, 18);
        printf("%.2f", pagador->conteudo.vl_limite);
        gotoxy(66, 20);
        printf("%s", pagador->conteudo.status);

    }



}