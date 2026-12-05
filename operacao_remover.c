
#include <stdio.h>
#include <ctype.h>
#include "operacoes.h"
#include "entrada.h"

static int nome_valido(const char *nome)
{
    while (*nome != '\0') {
        if (!isspace((unsigned char)*nome))
            return 1;

        nome++;
    }

    return 0;
}

void operacao_remover(Agenda *agenda)
{
    char nome[NOME_MAX];

    do {
        printf("Nome a remover: ");
        ler_linha(nome, sizeof(nome));

        if (!nome_valido(nome))
            printf("Erro: o nome nao pode estar vazio. Tente novamente.\n");

    } while (!nome_valido(nome));

    if (agenda_remover(agenda, nome) == AGENDA_OK)
        printf("Contacto removido com sucesso.\n");
    else
        printf("Contacto nao encontrado.\n");
}
