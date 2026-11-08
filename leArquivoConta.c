#include "funcoes.h"

void lerArquivoConta(TipoLista *L)
{
    FILE *arquivo = fopen("contas.dat", "rb"); // Abre o arquivo de contas em modo binário para leitura

    // Caso o arquivo não exista, exibe uma mensagem de erro e retorna
    if (arquivo == NULL)
    {
        printf("Erro ao abrir o arquivo de contas.\n");
        return;
    }

    reg_conta conta; // Estrutura para armazenar os dados lidos do arquivo

    // Lê os registros do arquivo enquanto houver dados
    while (fread(&conta, sizeof(reg_conta), 1, arquivo) == 1)
    {
        // Alova memória para um novo nó da lista de contas bancárias
        ContaBancaria novo = (ContaBancaria)malloc(sizeof(TipoItem));

        // Copia o registro lido e incializa a lista
        novo->conteudo = conta;
        novo->proximo = NULL;

        // Se a lista estiver vazia, o nó se torna o primeiro E o ultimo
        if (L->primeiro = NULL)
        {
            L->primeiro = novo;
            L->primeiro = novo;
        }
        else
        {
            // Anexa um novo no ao final da lista
            L->ultimo->proximo = novo;
            L->ultimo = novo;
        }

        // Fecha o arquivo apos leitura.
        fclose(arquivo);
    }
}
