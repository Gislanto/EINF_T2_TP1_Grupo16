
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

void operacao_pesquisar(Agenda *agenda)
{
    char nome[NOME_MAX];
    Contacto resultado;

    do {
        printf("Nome a pesquisar: ");
        ler_linha(nome, sizeof(nome));

        if (!nome_valido(nome))
            printf("Erro: o nome nao pode estar vazio. Tente novamente.\n");

    } while (!nome_valido(nome));

    if (agenda_pesquisar(agenda, nome, &resultado) == AGENDA_OK)
        printf("%s | %s | %s\n", resultado.nome, resultado.telefone, resultado.email);
    else
        printf("Contacto nao encontrado.\n");
}
