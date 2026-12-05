#include <stdio.h>
#include "operacoes.h"
#include "entrada.h"

void operacao_remover(Agenda *agenda)
{
    char nome[NOME_MAX];

    printf("Nome a remover: ");
    ler_linha(nome, sizeof(nome));

    if (agenda_remover(agenda, nome) == AGENDA_OK)
        printf("Contacto removido com sucesso.\n");
    else
        printf("Contacto nao encontrado.\n");
}
