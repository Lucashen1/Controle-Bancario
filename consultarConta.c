/*
ALUNO: Lucas Henrique Dutra
RA: 424778-2026
TURMA: 2C
DATA: 06/11/2026

Consulta por codigo, posicao ou ordem crescente
*/

#include "funcoes.h"

void consultarConta(TipoLista *L){

    int op;
        
    do{

        system("cls");
        tela();

        int codigoOuPosicao, count;
        ContaBancaria aux;

        count = 1;

        gotoxy(20,9);
        printf("1 - Consulta por codigo");
        gotoxy(20,11);
        printf("2 - Consulta por posicao especifica");
        gotoxy(20,13);
        printf("3 - Consulta em ordem de posicao");

        gotoxy(9,25);
        printf("Escolha uma opcao ou digite 0 para voltar ao menu");
        gotoxy(9,26);
        scanf("%d", &op);

        switch (op)
        {
            case 1: //Pesquisa por codigo

                limpaMsg();
                limpaOP();

                gotoxy(9,25);
                printf("Digite o codigo para pesquisa");
                gotoxy(9,26);
                scanf("%d", &codigoOuPosicao);

                aux = buscarConta(L, codigoOuPosicao);

                if(aux == NULL){

                    limpaMsg();
                    limpaOP();

                    gotoxy(9,25);
                    printf("Codigo nao cadastrado");
                    getch();

                } else {

                    system("cls");
                    tela();
                    mostrarConta(aux->conteudo);
                    getch();
                }

                break;
            
            case 2: //Pesquisa por posicao

                limpaMsg();
                limpaOP();

                gotoxy(9,25);
                printf("Digite o codigo para pesquisa");
                gotoxy(9,26);
                scanf("%d", &codigoOuPosicao);

                aux = L->primeiro;

                while (aux != NULL && count < codigoOuPosicao)
                {
                    
                    aux = aux->proximo;
                    count++;

                }

                if(aux == NULL){

                    limpaMsg();
                    limpaOP();
                    gotoxy(9,25);
                    printf("Posicao invalida");
                    getch();

                } else {

                    system("cls");
                    tela();
                    mostrarConta(aux->conteudo);
                    getch();
                }
                
                break;
            
            case 3: //Consulta do primeiro ao ultimo

                aux = L->primeiro;

                while (aux != NULL)
                {
                    system("cls");
                    tela();

                    mostrarConta(aux->conteudo);
                    getch();

                    aux = aux->proximo;
                }

                break;
            
            case 4: //Consulta do primeiro ao ultimo

                limpaMsg();
                limpaOP();
                gotoxy(9,25);
                printf("Consulta cancelada");
                break;

            default:

                gotoxy(9,25);
                printf("Opcao invalida");
                break;
        }

    }while (op != 0);

}