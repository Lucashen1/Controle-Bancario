/*
ALUNO: Lucas Henrique Dutra
RA: 424778-2026
TURMA: 2ºC
DATA: 04/11/2026

Cadastro de Conta Bancária e Inserção na Lista Duplamente Encadeada
*/

#include "funcoes.h"


void cadastrarConta(TipoLista *L){

    //Recebe valor do do while abaixo 
    int opcao;

    //Pergunta se quer cadastrar outra conta bancaria apos o cadastro de uma
    do{

        ContaBancaria aux;
        reg_conta conta;
        int op;

        //Confirma que o codigo e um numero valido e nao tenha nenhum registro com o mesmo valor
        do{
            
            system("cls");
            telaConta();
            tela();
            

            gotoxy(9,25);
            printf("Digite os dados da conta ou 0 para voltar ao menu");

            gotoxy(50, 6);
            scanf("%d", &conta.codigo_conta);

            aux = buscarConta(L, conta.codigo_conta);

            if(aux != NULL){

                limpaMsg();
                gotoxy(9,25);
                printf("Codigo ja existente!");
                getch();

            } 
            
            //Se digiar 0 o cadastro é finalizado
            if(conta.codigo_conta == 0){

                limpaMsg();
                gotoxy(9,25);
                printf("Cadastro finalizado");
                getch();
                return;
            }

        }while(aux != NULL || conta.codigo_conta == 0);


        //Nome do banco
        gotoxy(50, 8);
        fflush(stdin);
        fgets(conta.banco, 50, stdin);
    
        //Agência
        gotoxy(50, 10);
        fflush(stdin); 
        fgets(conta.agencia, 10, stdin);

        //Número da conta
        gotoxy(50, 12);
        fflush(stdin);
        fgets(conta.numero_conta, 30, stdin);

        //tipo de conta
        gotoxy(50, 14);
        fflush(stdin);
        fgets(conta.tipo_conta, 20, stdin);

        //Saldo inicial
        gotoxy(50, 16);
        scanf("%lf", &conta.vl_saldo); 

        //Limite de credito
        conta.vl_limite = conta.vl_saldo + (conta.vl_saldo * 0.1);
        gotoxy(50, 18);
        printf("%.2f", conta.vl_limite);

        //Status da conta
        gotoxy(50, 20);
        fflush(stdin);
        fgets(conta.status, 10, stdin);


        //Confirmacao de cadastro
        limpaMsg();
        limpaOP();
        gotoxy(9,25);
        printf("Deseja confirmar o cadastro? 1- SIM 2- NAO");
        gotoxy(9,26);
        scanf("%d", &op);

        //Se for NAO o cadastro é finalizado
        if(op == 2){

            limpaMsg();
            limpaOP();
            gotoxy(9,25);
            printf("Cadastro finalizado");
            getch();
            return;

        } else if(op == 1){

            system("cls");
            tela();
            int count = 1;

            //Cria uma alocacao na memoria
            ContaBancaria novo = (ContaBancaria)malloc(sizeof(TipoItem));

            //Adiciona a conta com os valores pegos em conteudo
            novo->conteudo = conta;

            gotoxy(20, 8);
            printf("1 - Cadastrar no inicio da lista");
            gotoxy(20, 10);
            printf("2 - Cadastrar em uma posicao especifica da lista");
            gotoxy(20, 12);
            printf("3 - Cadastrar no final da lista");
            gotoxy(9,26);
            scanf("%d", &opcao);

            //Escolha da posicao da conta bancaria na lista
            switch (opcao)
            {
            
                case  1: //Cadastra no começo da lista

                    cadastrarPrimeiro(L, novo);
                    break;
                
                case 2: //Adiciona em uma posicao especifica
                    
                    cadastrarPosicao(L, novo);
                    break;

                case 3: //Adiciona ao final da lista

                    cadastrarUltimo(L, novo);
                    break;

                default:

                    gotoxy(9,25);
                    printf("Valor invalido");
                    break;
            }
        }

        //Pergunta se quer cadastrar outra conta bancaria
        limpaMsg();
        limpaOP();
        gotoxy(9,25);
        printf("Deseja comecar um novo cadastro? 1- SIM 2- NAO");
        gotoxy(9,26);
        scanf("%d", &opcao);

    }while(opcao == 1);

    //Caso opcao seja 2 ele retorna ao menu
    limpaMsg();
    limpaOP();
    gotoxy(9,25);
    printf("Cadastro finalizado");
    getch();

    return;
}
