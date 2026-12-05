#include <stdio.h>
#include "agenda_interna.h"

void agenda_listar(const Agenda *agenda)
{
    No *atual;

    if (agenda == NULL || agenda->cabeca == NULL) {
        printf("A agenda esta vazia.\n");
        return;
    }

    atual = agenda->cabeca;
    while (atual != NULL) {
        printf("%s | %s | %s\n", atual->dados.nome, atual->dados.telefone, atual->dados.email);
        atual = atual->proximo;
    }
}
