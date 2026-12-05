#include <stdio.h>
#include "menu_principal.h"
#include "testes.h"
#include "operacoes.h"
#include "limpar_tela.h"

int main(void)
{
    int opcao;

    opcao = 0;
    while (opcao != 3) {
        opcao = menu_principal();
        limpar_tela();

        if (opcao == 1)
            executar_testes();
        else if (opcao == 2)
            executar_operacoes_manual();
        else if (opcao == 3)
            printf("Ate a proxima.\n");
        else
            printf("Opcao invalida.\n");
    }

    return 0;
}
