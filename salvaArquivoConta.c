#include "funcoes.h"

void salvarArquivoConta(TipoLista *L)
{
    // Abre o arquivo
    FILE *arquivo = fopen("contas.dat", "wb");

    // Caso o arquivo não exista, exibe uma mensagem de erro e retorna
    if (arquivo == NULL)
    {
        printf("Erro ao abrir o arquivo de contas.\n");
        return;
    }

    // Ponteiro percorrendo a lista
    ContaBancaria p = L->primeiro;

    // Percorrendo a lista
    while (p != NULL)
    {

        // Verifica se a lista foi lida
        if (fwrite(&p->conteudo, sizeof(reg_conta), 1, arquivo) != 1)
        {
            // Se houver erro com a salvação da conta
            printf("Falha ao salvar contas");
        }
        else
        {
            // Avança para a proxima conta
            p = p->proximo;
        }

        fclose(arquivo);
    }
}
