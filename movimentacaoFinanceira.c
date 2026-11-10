/*
ALUNO: Lucas Henrique Dutra
RA: 424778-2026
TURMA: 2C
DATA: 06/11/2026

Funcao para movimentacao financeira
*/

#include "funcoes.h"

void movimentacaoFinanceira(TipoLista *L, TipoListaMovimento *M){

    telaMovimentacao();

    int codigoPagador, codigoRecebedor;
    ContaBancaria pagador, recebedor;
    reg_movimento movimento;
    double valorTransferencia;
    Movimentacao novo, aux;
    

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
        printf("%d", recebedor->conteudo.codigo_conta);
        gotoxy(66, 8);
        printf("%s", recebedor->conteudo.banco);
        gotoxy(66, 10);
        printf("%s", recebedor->conteudo.agencia);
        gotoxy(66, 12);
        printf("%s", recebedor->conteudo.numero_conta);
        gotoxy(66, 14);
        printf("%s", recebedor->conteudo.tipo_conta);
        gotoxy(66, 16);
        printf("%.2f", recebedor->conteudo.vl_saldo);
        gotoxy(66, 18);
        printf("%.2f", recebedor->conteudo.vl_limite);
        gotoxy(66, 20);
        printf("%s", recebedor->conteudo.status);

        while (valorTransferencia > pagador->conteudo.vl_limite)
        {

            limpaMsg();
            limpaOP();
            gotoxy(9,25);
            printf("Valor da transferencia ou 0 para cancelar");

            gotoxy(9,26);
            printf("R$ ");
            gotoxy(13, 26);
            scanf("%.lf", &valorTransferencia);

            if(valorTransferencia > pagador->conteudo.vl_limite){

                limpaMsg();
                limpaOP();
                gotoxy(9,25);
                printf("Valor acima do limite");
                getch();

            } else if(valorTransferencia == 0){

                limpaMsg();
                gotoxy(9,25);
                printf("Movimentacao finalizada");
                getch();
                return;
            }

        }


        recebedor->conteudo.vl_saldo += valorTransferencia;

        movimento.sequencial = movimento.codigo_conta * 34;
        movimento.codigo_conta = pagador->conteudo.codigo_conta;
        movimento.vl_movimento = valorTransferencia;
        movimento.vl_saldo = pagador->conteudo.vl_saldo;

        novo = (Movimentacao)malloc(sizeof(TipoMovimento));

        novo->conteudo = movimento;

        if(M->primeiro == NULL){

            M->primeiro = novo;
            M->ultimo = novo;
            novo->proximo = NULL;

        } else {

            aux = M->ultimo;
            M->ultimo = novo;
            aux->proximo = novo;
            novo->proximo = NULL;

        }



    }





}