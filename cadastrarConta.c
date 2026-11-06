/*
ALUNO: Lucas Henrique Dutra
RA: 424778-2026
TURMA: 2ºC
DATA: 04/11/2026
*/

#include "funcoes.h"

//Cadastra a conta
void cadastrarConta(TipoLista *L){

    int opcao;

    do{

        ContaBancaria aux;
        reg_conta conta;
        int op;

        do{

            system("cls");
            telaConta();
            tela();
            

            gotoxy(9,23);
            printf("Digite os dados da conta ou 0 para voltar ao menu");

            gotoxy(44,6);
            scanf("%d", &conta.codigo_conta);

            aux = buscarConta(L, conta.codigo_conta);

            if(aux != NULL){

                limpaMsg();
                gotoxy(9,23);
                printf("Codigo ja existente!");
                getch();

            } 
            
            if(conta.codigo_conta == 0){

                limpaMsg();
                gotoxy(9,23);
                printf("Cadastro finalizado");
                getch();
            }

        }while(aux != NULL || conta.codigo_conta == 0);


        gotoxy(44, 8);
        fflush(stdin);
        fgets(conta.banco, 50, stdin);
    
        gotoxy(44, 10);
        fflush(stdin); // Agência
        fgets(conta.agencia, 10, stdin);

        gotoxy(44, 12);// Número da conta
        fflush(stdin);
        fgets(conta.numero_conta, 30, stdin);


        //tipo de conta
        gotoxy(44, 14);
        fflush(stdin);
        fgets(conta.tipo_conta, 20, stdin);


        // Saldo inicial
        gotoxy(44, 16);
        scanf("%f", &conta.vl_saldo); 


        //Limite de credito
        gotoxy(44, 18);
        scanf("%f", &conta.vl_limite);

        gotoxy(44, 20);
        fflush(stdin);
        fgets(conta.status, 10, stdin);

        limpaMsg();
        limpaOP();
        gotoxy(9,23);
        printf("Deseja confirmar o cadastro? 1- SIM 2- NAO");
        gotoxy(9,24);
        scanf("%d", &op);

        if(op == 2){

            limpaMsg();
            limpaOP();
            gotoxy(9,23);
            printf("Cadastro finalizado");
            getch();
            return;

        } else if(op == 1){

            system("cls");
            tela();
            int count = 1;
            ContaBancaria novo = (ContaBancaria)malloc(sizeof(TipoItem));
            novo->conteudo = conta;

            gotoxy(20, 8);
            printf("1 - Cadastrar no inicio da lista");
            gotoxy(20, 10);
            printf("2 - Cadastrar em uma posicao especifica da lista");
            gotoxy(20, 12);
            printf("3 - Cadastrar no final da lista");
            gotoxy(9,23);
            scanf("%d", &opcao);

            switch (opcao)
            {
                //Cadastra no começo da lista
                case  1:

                    cadastraPrimeiro(L, novo);
                    break;
                
                case 2: //Adiciona em uma posicao especifica
                    
                    cadastraPosicao(L, novo);
                    break;

                case 3: //Adiciona ao final da lista

                    
                default:
                    break;
            }
        }

        limpaMsg();
        limpaOP();
        gotoxy(9,23);
        printf("Deseja comecar um novo cadastro?");
        gotoxy(9,24);
        scanf("%d", &opcao);

    }while(opcao == 1);


    gotoxy(9,23);
    printf("Cadastro finalizado");

    return;
}