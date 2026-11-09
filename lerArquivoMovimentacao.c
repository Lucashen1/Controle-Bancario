#include "funcoes.h" // Inclui o cabeçalho com estruturas e protótipos

void leArquivoMovimentacao(TipoListaMovimento *M)
{
    /* Abre o arquivo de movimentações em modo binário para leitura */
    FILE *arq = fopen("movimentacoes.dat", "rb");

    /* Se o arquivo não existe ainda, não é erro — é a primeira execução */
    if (arquivo == NULL) 
    {
        return; /* Nada a carregar, retorna sem modificar a lista */
    }

    reg_movimento mov;                 /* Estrutura temporária para leitura */
    int movimentacoes_carregadas = 0;     /* Contador de registros carregados */
    int erros = 0;                        /* Contador de erros (opcional) */

    /* Lê registros enquanto houver blocos completos no arquivo */
    while (fread(&mov, sizeof(reg_movimento), 1, arq) == 1)
    {
        /* Aloca memória para um novo nó da lista duplamente encadeada */
        Movimentacao novo = (Movimentacao) malloc(sizeof(TipoMovimento));
        
        /* Verifica se malloc falhou */
        if (novo == NULL)
        {
            /* Em caso de falha, informa e contabiliza o erro */
            printf("ERRO: Memoria insuficiente ao carregar movimentacoes!");
            erros++;
            break; /* Interrompe o carregamento para evitar corrupção */
        }

        /* Copia o registro lido para o nó e inicializa ponteiros */
        novo->conteudo = mov;
        novo->proximo  = NULL;

        /* Se a lista está vazia, novo nó é o primeiro e o último */
        if (M->primeiro == NULL)
        {
            M->primeiro = novo;
            M->ultimo   = novo;
        }
        else
        {
            /* Caso contrário, anexa o novo nó ao final da lista dupla */
            M->ultimo->proximo = novo;        /* próximo do antigo último aponta para o novo */
            M->ultimo          = novo;        /* atualiza o ponteiro para o último nó */
        }
        
        movimentacoes_carregadas++; /* Incrementa contador de registros carregados */
    }

    /* Verifica se houve erro durante a leitura do arquivo */
    if (ferror(arquivo))
    {
        printf("ERRO: Problema ao ler arquivo de movimentacoes!");
        erros++;
    }

    /* Fecha o arquivo após a leitura */
    fclose(arquivo);
}
