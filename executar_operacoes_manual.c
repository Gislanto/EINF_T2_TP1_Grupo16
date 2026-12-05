#include <stdio.h>
#include "operacoes.h"
#include "limpar_tela.h"

void executar_operacoes_manual(void)
{
    Agenda *agenda;
    int opcao;

    agenda = agenda_criar();
    if (agenda == NULL) {
        printf("Erro ao criar a agenda.\n");
        return;
    }

    opcao = 0;
    while (opcao != 5) {
        opcao = menu_operacoes();
        limpar_tela();

        if (opcao == 1)
            operacao_inserir(agenda);
        else if (opcao == 2)
            operacao_pesquisar(agenda);
        else if (opcao == 3)
            operacao_remover(agenda);
        else if (opcao == 4)
            operacao_listar(agenda);
        else if (opcao == 5)
            printf("A voltar ao menu principal...\n");
        else
            printf("Opcao invalida.\n");
    }

    agenda_libertar(&agenda);
}
