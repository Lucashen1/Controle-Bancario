/* Alunos: Joao Vitor Bernardes  RA - 438381-2026
            Lucas Henrique Dutra RA - 424778-2026
*/

// Objetivo e criar o main do programa
#include "funcoes.h"

int main()
{
    int opcao; // Variavel para continuar no loop ou sair do programa

    // Inicializando a Lista Duplamente encadeada de Contas Bancarias
    TipoLista L;
    L.primeiro = NULL;
    L.ultimo = NULL;

    /// Incializando a Lista Simplesmente encadeada de Extratos Bancarios
    TipoListaMovimento M;
    M.primeiro = NULL;
    M.ultimo = NULL;

    // Le arquivo da conta e movimentação
    lerArquivoConta(&L);
    lerArquivoMovimentacao(&M);

    do
    {
        system("cls");
        tela();
        gotoxy(26, 5);
        printf(" ----- MENU DE PRINCIPAL -----\n");

        gotoxy(24, 7);
        printf("1 - Cadastrar Conta");
        gotoxy(24, 9);
        printf("2 - Remover Conta");
        gotoxy(24, 11);
        printf("3 - Consultar Conta");
        gotoxy(24, 13);
        printf("4 - Alterar Conta");
        gotoxy(24, 15);
        printf("5 - Movimentacao Financeira");
        gotoxy(24, 17);
        printf("6 - Historico de Movimentacoes");
        gotoxy(24, 19);
        printf("7 - Finalizar Programa e salvar o programa");

        // Lê a opção escolhida pelo usuário
        gotoxy(07, 25);
        printf("Digite sua Opcao.: ");
        gotoxy(9,26);
        scanf("%d", &opcao);

        system("cls"); // Limpa a tela

        switch (opcao)
        {
        case 1:
            cadastrarConta(&L); // Chama a função para cadastrar uma conta
            break;
        case 2:
            menuRemover(&L); // Chama a função para remover uma conta
            break;
        case 3:
            consultarConta(&L); // Chama a função para alterar conta
            break;
        case 4:
            alterarConta(&L); // Chama a função para alterar uma conta
            break;
        case 5:
            movimentacaoFinanceira(&L, &M); // Chama a funcao para realizar movimentações financeiras
            break;
        case 6:
            consultaMovimentacao(&M); // Chama a funcao para exibir o histórico de movimentações
            break;
        case 7:
            // Finalizar Programa
            break;

        default:

            // Caso a opção escolhida seja inválida, exibe uma mensagem de erro
            tela();
            gotoxy(07, 23);
            printf("Opcao Invalida! Digite novamente. (1 a 7)");
            getch(); // Aguarda o usuário pressionar uma tecla antes de continuar
            break;
        }

    } while (opcao != 7); // Continua no loop enquanto a opção escolhida não for 7 (Finalizar Programa)

    // Salva arquivo da conta e movimentação
    salvarArquivoConta(&L);
    salvarArquivoMovimentacao(&M);

    // Mensagem de encerramento do programa
    tela();
    gotoxy(24, 10);
    printf("Programa Finalizado com Sucesso!");
    getch(); // Aguarda o usuário pressionar uma tecla antes de encerrar o programa

    return 0;
}
