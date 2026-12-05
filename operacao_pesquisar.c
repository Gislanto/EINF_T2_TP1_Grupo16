#include <stdio.h>
#include "operacoes.h"
#include "entrada.h"

void operacao_pesquisar(Agenda *agenda)
{
    char nome[NOME_MAX];
    Contacto resultado;

    printf("Nome a pesquisar: ");
    ler_linha(nome, sizeof(nome));

    if (agenda_pesquisar(agenda, nome, &resultado) == AGENDA_OK)
        printf("%s | %s | %s\n", resultado.nome, resultado.telefone, resultado.email);
    else
        printf("Contacto nao encontrado.\n");
}
