// Joao Vitor Bernardes RA: 436381-2026
#include "funcoes.h"

// Função para alterar dados das contas
void alterarConta(TipoLista *L)
{

    int resposta;            // Controla se o usuario queira continuar nas alterações
    int codigo;              // Codigo da conta que sera alterada
    int opcao;               // Escolha do dado a ser alterado
    ContaBancaria resultado; // Guarda os dados da conta encontrada

    do // Loop que permite varias alterações ate o usuario deseja sair
    {

        tela();

        gotoxy(24, 5);
        printf("ALTERACAO DE CONTA");

        gotoxy(24, 7);
        printf("Digite o codigo da conta.....: ");

        gotoxy(55, 7);
        scanf("%d", &codigo); // Le o codigo da conta

        resultado = buscarConta(L, codigo); // Procura a conta na lista

        system("cls");
        tela();

        if (resultado == NULL) // Caso a conta nao existe ou nao foi encontrada
        {
            gotoxy(24, 5);
            printf("Conta nao encontrada");
        }
        else // Quando conta for encontrada
        {
            gotoxy(24, 5);
            printf("Conta Encontrada");

            // Exibe os dados atuais da conta
            gotoxy(24, 7);
            printf("CODIGO.............: %d", resultado->conteudo.codigo_conta);

            gotoxy(24, 8);
            printf("1 - BANCO..........: %s", resultado->conteudo.banco);

            gotoxy(24, 9);
            printf("2 - AGENCIA........: %s", resultado->conteudo.agencia);

            gotoxy(24, 10);
            printf("3 - NUMERO CONTA...: %s", resultado->conteudo.numero_conta);

            gotoxy(24, 11);
            printf("4 - TIPO DE CONTA..: %s", resultado->conteudo.tipo_conta);

            gotoxy(24, 12);
            printf("5 - SALDO..........: %.2f", resultado->conteudo.vl_saldo);

            gotoxy(24, 13);
            printf("6 - LIMITE.........: %.2f", resultado->conteudo.vl_limite);

            gotoxy(24, 14);
            printf("7 - STATUS.........: %s", resultado->conteudo.status);

            gotoxy(24, 15);
            printf("0 - CANCELAR");

            // Pergunta qual campo deseja ser alterado
            gotoxy(07, 23);
            printf("Qual campo voce deseja alterar? ");
            scanf("%d", &opcao);

            system("cls");
            tela();

            // Buffer par leitura de strings com fgets
            char buf[100];

            // Switch para tratar cada opção de alteração
            switch (opcao)
            {
            case 0: // Cancelar alteração
                gotoxy(24, 7);
                printf("Nenhuma alteracao realizada.");
                break;

            case 1: // Alterar banco
                gotoxy(24, 7);
                printf("BANCO ATUAL.......: %s", resultado->conteudo.banco);
                gotoxy(24, 8);
                printf("BANCO NOVO........: ");
                while (getchar() != '\n')
                    ; // Limpa o buffer
                if (fgets(buf, sizeof(buf), stdin))
                {
                    buf[strcspn(buf, "\n")] = '\0'; // Remove \n
                    strncpy(resultado->conteudo.banco, buf, sizeof(resultado->conteudo.banco) - 1);
                }
                break;

            case 2: // Alterar agência
                gotoxy(24, 7);
                printf("AGENCIA ATUAL.....: %s", resultado->conteudo.agencia);
                gotoxy(24, 8);
                printf("AGENCIA NOVA......: ");
                while (getchar() != '\n')
                    ;
                if (fgets(buf, sizeof(buf), stdin))
                {
                    buf[strcspn(buf, "\n")] = '\0';
                    strncpy(resultado->conteudo.agencia, buf, sizeof(resultado->conteudo.agencia) - 1);
                }
                break;

            case 3: // Alterar número da conta
                gotoxy(24, 7);
                printf("NUMERO ATUAL......: %s", resultado->conteudo.numero_conta);
                gotoxy(24, 8);
                printf("NUMERO NOVO.......: ");
                while (getchar() != '\n')
                    ;
                if (fgets(buf, sizeof(buf), stdin))
                {
                    buf[strcspn(buf, "\n")] = '\0';
                    strncpy(resultado->conteudo.numero_conta, buf, sizeof(resultado->conteudo.numero_conta) - 1);
                }
                break;

            case 4: // Alterar tipo de conta
                gotoxy(24, 7);
                printf("TIPO ATUAL........: %s", resultado->conteudo.tipo_conta);
                gotoxy(24, 8);
                printf("TIPO NOVO.........: ");
                while (getchar() != '\n')
                    ;
                if (fgets(buf, sizeof(buf), stdin))
                {
                    buf[strcspn(buf, "\n")] = '\0';
                    strncpy(resultado->conteudo.tipo_conta, buf, sizeof(resultado->conteudo.tipo_conta) - 1);
                }
                break;

            case 5: // Alterar saldo
                gotoxy(24, 7);
                printf("SALDO ATUAL.......: %.2f", resultado->conteudo.vl_saldo);
                gotoxy(24, 8);
                printf("SALDO NOVO........: ");
                scanf("%f", &resultado->conteudo.vl_saldo);
                break;

            case 6: // Alterar limite
                gotoxy(24, 7);
                printf("LIMITE ATUAL......: %.2f", resultado->conteudo.vl_limite);
                gotoxy(24, 8);
                printf("LIMITE NOVO.......: ");
                scanf("%f", &resultado->conteudo.vl_limite);
                break;

            case 7: // Alterar status
                gotoxy(24, 7);
                printf("STATUS ATUAL......: %s", resultado->conteudo.status);
                gotoxy(24, 8);
                printf("STATUS NOVO.......: ");
                while (getchar() != '\n')
                    ;
                if (fgets(buf, sizeof(buf), stdin))
                {
                    buf[strcspn(buf, "\n")] = '\0';
                    strncpy(resultado->conteudo.status, buf, sizeof(resultado->conteudo.status) - 1);
                }
                break;

            default: // Caso o usuário digite opção inválida
                gotoxy(24, 7);
                printf("Opcao invalida!");
                break;
            }
            // Pergunta se o usuario deseja alterar outra conta
            gotoxy(07, 23);
            printf("Deseja alterar outra conta? (1 = Sim, 2 = Nao)");
            scanf("%d", &resposta);
        }
    } while (resposta == 1); // Continua ate o usuario nao quiser mais
}
