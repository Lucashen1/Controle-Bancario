#include "funcoes.h" // Inclui funções auxiliares e definições

// Função que salva todas as movimentações da lista em disco
void salvarArquivoMovimentacao(TipoListaMovimento *M)
{
    // Abre o arquivo em modo binário de escrita
    FILE *arquivo = fopen("movimentacoes.dat", "wb");

    // Caso não consiga abrir o arquivo
    if (arquivo == NULL)
    {
        tela();
        gotoxy(07, 23);
        printf("ERRO: Nao foi possivel abrir arquivo de movimentacoes para salvar!");
        getch();
        return;
    }

    // Ponteiro para percorrer a lista de movimentações
    Movimentacao p = M->primeiro;

    // Percorre todas as movimentações da lista
    while (p != NULL)
    {
        //Verifica se a escrita foi bem-sucedida 
        if (fwrite(&p->conteudo, sizeof(reg_movimento), 1, arquivo) != 1)
        {
            // Caso ocorra erro ao salvar uma movimentação
            printf("ERRO: Falha ao salvar movimentacao sequencial %d!");
        }
        
        p = p->proximo; // Avança para a próxima movimentação
    }

    // Verifica se houve erro geral na escrita 
    if (ferror(arquivo))
    {
        tela();
        gotoxy(07, 23);
        printf("ERRO: Problema ao escrever arquivo de movimentacoes!");
        getch();
    }

    // Garante que todos os dados sejam escritos antes de fechar
    if (fflush(arquivo) != 0)
    {
        printf("ERRO: Falha ao sincronizar arquivo de movimentacoes!");
    }

    fclose(arquivo); // Fecha o arquivo

}
