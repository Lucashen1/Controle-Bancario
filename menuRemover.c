// Aluno: Joao Vitor Bernardes RA 438381 - 2026
#include "funcoes.h"

void menuRemover(TipoLista *L)
{
    int opcao; // Variável para armazenar a opção do usuário

    do
    {
        tela();

        // Titulo e operações do menu
        gotoxy(24, 7);
        printf(" ----- MENU REMOVER CONTA -----");

        gotoxy(20, 9);
        printf("1 - Remover conta no inicio da lista");
        gotoxy(20, 11);
        printf("2 - Remover conta no final da lista");
        gotoxy(20, 13);
        printf("3 - Remover conta em uma posicao especifica");
        gotoxy(20, 15);
        printf("4 - Remover conta por codigo da conta");
        gotoxy(20, 17);
        printf("5 - Voltar ao menu principal");

        // Lê a opção escolhida pelo usuário
        gotoxy(07, 25);
        printf("Digite sua Opcao.: ");
        scanf("%d", &opcao); // Le a opcao do usuario

        system("cls"); // Limpa a tela

        switch (opcao)
        {
        case 1: // Remove a conta do início da lista

            // Caso a lista esteja vazia, exibe uma mensagem de erro
            if (L->primeiro == NULL)
            {
                gotoxy(24, 9);
                printf("Lista vazia. Nao ha contas para remover.");
            }

            // Ponteiro para a primeira conta da lista
            ContaBancaria inicio = L->primeiro;
            int codigoConta;

            codigoConta = inicio->conteudo.codigo_conta; // Armazena o código da conta a ser removida

            // Exibe dados da conta a ser removida
            tela();
            mostrarConta(inicio->conteudo);
            int confirmacaoInicio;

            gotoxy(07, 25);
            printf("Digite 1 para confirmar a remocao da conta ou 0 para cancelar: ");
            scanf("%d", &confirmacaoInicio);

            if (confirmacaoInicio == 1)
            {
                L->primeiro = inicio->proximo;
                if (L->primeiro == NULL)
                {
                    L->ultimo = NULL; // Se a lista ficar vazia, atualiza o ponteiro do último elemento
                }
                free(inicio); // Libera a memória da conta removida

                system("cls");
                tela();
                gotoxy(24, 9);
                printf("Conta removida com sucesso.");
            }
            else
            {
                system("cls");
                tela();
                gotoxy(24, 9);
                printf("Remocao de conta cancelada.");
            }

            getch(); // Aguarda o usuário pressionar uma tecla antes de continuar

            break;

        case 2: // Remove a conta do final da lista

            // Caso a lista esteja vazia, exibe uma mensagem de erro
            if (L->primeiro == NULL)
            {
                gotoxy(24, 9);
                printf("Lista vazia. Nao ha contas para remover.");
            }

            // Ponteiro para percorrer a lista
            ContaBancaria final = L->primeiro;
            ContaBancaria anterior = NULL;

            // Percorre a lista até o último elemento
            while (final->proximo != NULL)
            {
                anterior = final;
                final = final->proximo;
            }

            int codigoContaFinal = final->conteudo.codigo_conta; // Armazena o código da conta a ser removida

            // Exibe dados da conta a ser removida
            tela();
            mostrarConta(final->conteudo);
            int confirmacaoFinal;

            gotoxy(07, 25);
            printf("Digite 1 para confirmar a remocao da conta ou 0 para cancelar: ");
            scanf("%d", &confirmacaoFinal);

            if (confirmacaoFinal == 1)
            {

                // Caso seja a única conta na lista, atualiza os ponteiros para NULL
                if (anterior == NULL)
                {
                    L->primeiro = NULL;
                    L->ultimo = NULL;
                }
                else
                {
                    anterior->proximo = NULL; // Atualiza o ponteiro do penúltimo elemento para NULL
                    L->ultimo = anterior;     // Atualiza o ponteiro do último elemento
                }

                free(final); // Libera a memória da conta removida

                system("cls");
                tela();
                gotoxy(24, 9);
                printf("Conta removida com sucesso.");
            }
            else
            {
                system("cls");
                tela();
                gotoxy(24, 9);
                printf("Remocao de conta cancelada.");
            }

            getch(); // Aguarda o usuário pressionar uma tecla antes de continuar
            break;

        case 3: // Remove a conta em uma posição específica

            // Caso a lista esteja vazia, exibe uma mensagem de erro
            if (L->primeiro == NULL)
            {
                gotoxy(24, 9);
                printf("Lista vazia. Nao ha contas para remover.");
            }

            // Solicita ao usuário a posição da conta a ser removida
            int posicao;
            tela();
            gotoxy(07, 25);
            printf("Digite a posicao da conta a ser removida: ");
            scanf("%d", &posicao);

            // Ponteiro para percorrer a lista
            ContaBancaria posicaoEspecifica = L->primeiro;
            ContaBancaria anteriorPosicao = NULL;

            // Percorre a lista até a posição desejada
            int i;

            for (i = 1; i < posicao; i++)
            {
                anteriorPosicao = posicaoEspecifica;
                posicaoEspecifica = posicaoEspecifica->proximo;
            }

            int codigoContaPosicao = posicaoEspecifica->conteudo.codigo_conta; // Armazena o código da conta a ser removida

            // Exibe dados da conta a ser removida
            tela();
            mostrarConta(posicaoEspecifica->conteudo);

            int confirmacaoPosicao;
            gotoxy(07, 25);
            printf("Digite 1 para confirmar a remocao da conta ou 0 para cancelar: ");
            scanf("%d", &confirmacaoPosicao);

            if (confirmacaoPosicao == 1)
            {
                // Caso seja a primeira conta da lista
                if (anteriorPosicao == NULL)
                {
                    L->primeiro = posicaoEspecifica->proximo;
                    if (L->primeiro == NULL)
                    {
                        L->ultimo = NULL; // Se a lista ficar vazia, atualiza o ponteiro do último elemento
                    }
                    else
                    {
                        // Remove a conta e arruma os ponteiros
                        anteriorPosicao->proximo = posicaoEspecifica->proximo;
                        if (posicaoEspecifica->proximo == NULL)
                        {
                            L->ultimo = anteriorPosicao; // Atualiza o ponteiro do último elemento
                        }

                        free(posicaoEspecifica); // Libera a memória da conta removida

                        tela();
                        system("cls");
                        gotoxy(24, 9);
                        printf("Conta removida com sucesso.");
                    }
                }
            }
            else
            {

                // Usuario cancelou a remocao da conta
                system("cls");
                tela();
                gotoxy(24, 9);
                printf("Remocao de conta cancelada.");
            }
            getch(); // Aguarda o usuário pressionar uma tecla antes de continuar
            break;

        case 4: // Remove a conta pelo código da conta

            // Caso a lista esteja vazia, exibe uma mensagem de erro
            if (L->primeiro == NULL)
            {
                gotoxy(24, 9);
                printf("Lista vazia. Nao ha contas para remover.");
            }

            // Solicita ao usuário o código da conta a ser removida
            int codigoContaRemover;
            tela();
            gotoxy(07, 25);
            printf("Digite o codigo da conta a ser removida: ");
            scanf("%d", &codigoContaRemover);

            // Ponteiro para percorrer a lista
            ContaBancaria atualCodigo = L->primeiro;
            ContaBancaria anteriorCodigo = NULL;

            // Percorre a lista até encontrar a conta com o código desejado
            while (atualCodigo != NULL && atualCodigo->conteudo.codigo_conta != codigoContaRemover)
            {
                anteriorCodigo = atualCodigo;
                atualCodigo = atualCodigo->proximo;
            }

            // Caso a conta não seja encontrada, exibe uma mensagem de erro
            if (atualCodigo == NULL)
            {
                tela();
                gotoxy(24, 9);
                printf("Conta nao encontrada.");
            }

            else
            {
                // Exibe dados da conta a ser removida
                tela();
                mostrarConta(atualCodigo->conteudo);

                int confirmacaoCodigo;
                gotoxy(07, 25);
                printf("Digite 1 para confirmar a remocao da conta ou 0 para cancelar: ");
                scanf("%d", &confirmacaoCodigo);

                if (confirmacaoCodigo == 1)
                {
                    // Caso seja a primeira conta da lista
                    if (anteriorCodigo == NULL)
                    {
                        L->primeiro = atualCodigo->proximo;
                        if (L->primeiro == NULL)
                        {
                            L->ultimo = NULL; // Se a lista ficar vazia, atualiza o ponteiro do último elemento
                        }
                    }
                    else
                    {
                        anteriorCodigo->proximo = atualCodigo->proximo;
                        if (atualCodigo->proximo == NULL)
                        {
                            L->ultimo = anteriorCodigo; // Atualiza o ponteiro do último elemento
                        }
                    }

                    free(atualCodigo); // Libera a memória da conta removida
                    
                    system("cls");
                    tela();
                    gotoxy(24, 9);
                    printf("Conta removida com sucesso.");
                }
                else
                {
                    system("cls");
                    tela();
                    gotoxy(24, 9);
                    printf("Remocao de conta cancelada.");
                }

                getch(); // Aguarda o usuário pressionar uma tecla antes de continuar
                break;

            case 5: // Volta ao menu principal
                break;

            default:
                tela();
                gotoxy(24, 9);
                printf("Opcao Invalida! Digite novamente. (1 a 5)");
                getch(); // Aguarda o usuário pressionar uma tecla antes de continuar
                break;
            }
        }
    } while (opcao != 5); // Continua no loop enquanto a opção escolhida não for 5 (Voltar ao menu principal
}
