/*
ALUNO: Lucas Henrique Dutra
RA: 424778-2026
TURMA: 2ºC
DATA: 04/11/2026
*/

#include "funcoes.h"

//Cadastra a conta
void cadastrarConta(TipoLista *Lista){

    int opcao;

    do{

        ContaBancaria aux;
        reg_conta conta;
        int op;

        do{

            system("cls");
            tela();
            telaConta();

            gotoxy(26,9);
            printf("Digite os dados da conta");

            gotoxy(46,10);
            scanf("%d", &conta.codigo_conta);

            aux = buscarConta(Lista, conta.codigo_conta);

            if(aux != NULL){

                limpaMsg();
                gotoxy(26,9);
                printf("Codigo ja existente!");
                getch();
                return;

            } else if(conta.codigo_conta == 0){

                limpaMsg();
                gotoxy(26,9);
                printf("O codigo tem que ser maior que 0");
                getch();
                return;
            }

        }while(aux != NULL || conta.codigo_conta == 0);

        gotoxy(44, 11);
        fflush(stdin);
        fgets(conta.banco, 50, stdin);
    
        gotoxy(44, 12);
        fflush(stdin); // Agência
        fgets(conta.agencia, 10, stdin);

        gotoxy(44, 13);// Número da conta
        fflush(stdin);
        fgets(conta.numero_conta, 30, stdin);


        //tipo de conta
        gotoxy(44, 14);
        fflush(stdin);
        fgets(conta.tipo_conta, 20, stdin);


        // Saldo inicial
        gotoxy(44, 15);
        scanf("%f", &conta.vl_saldo); 


        //Limite de credito
        gotoxy(44, 16);
        scanf("%f", &conta.vl_limite);

        gotoxy(44, 17);
        fflush(stdin);
        fgets(conta.status, 10, stdin);

        limpaMsg();
        limpaOP();
        gotoxy(26,9);
        printf("Deseja confirmar o cadastro? 1- SIM 2- NAO");
        scanf("%d", &op);

        if(op == 2){

            printf("Cadastro finalizado");
            getch();
            return;

        } else if(op == 1){

            system("cls");
            tela();
            int count = 1;
            ContaBancaria novo = (ContaBancaria)malloc(sizeof(TipoItem));
            novo->conteudo = conta;

            gotoxy(27, 10);
            printf("1 - Cadastrar no inicio da lista");
            gotoxy(27, 11);
            printf("2 - Cadastrar em uma posicao especifica da lista");
            gotoxy(27, 12);
            printf("3 - Cadastrar no final da lista");
            scanf("%d", &opcao);

            switch (opcao)
            {
                //Cadastra no começo da lista
                case  1:

                    cadastrarPrimeiro;
                    break;
                
                case 2: //Adiciona em uma posicao especifica
                    
                    aux = Lista->primeiro;
                    while (op <= 0)
                    {   
                        limpaMsg();
                        limpaOP();
                        gotoxy(9,26);
                        printf("Digite a posicao para incluir");   
                        scanf("%d", &op);

                        if(op < 0){
                            
                            limpaMsg();
                            printf("Valor invalido");
                        }
                    }
                    
                    if(Lista->primeiro == NULL){

                        Lista->primeiro = novo;
                        Lista->ultimo = novo;
                        novo->anterior == NULL;

                    } else if(Lista->primeiro != NULL){

                        if(op == 1){

                            aux->anterior = novo;
                            novo->proximo = aux;
                            Lista->primeiro = novo;

                        } else{

                            aux = Lista->primeiro;
                            while (aux != NULL)
                            {
                                
                                
                            }
                            
                        }
                    
                    } 

                    break;

                case 3: //Adiciona ao final da lista

                    aux = Lista->ultimo;
                    aux->proximo = novo;
                    novo->anterior = aux;
                    novo->proximo = NULL;

                    Lista->ultimo = novo;
                    break;
                    
                default:
                    break;
            }
        }

        scanf("%d", &opcao);
    }while(opcao == 1);

    return;
}