#include <stdlib.h>
#include "agenda_interna.h"

void agenda_libertar(Agenda **agenda)
{
    No *atual;
    No *proximo;

    if (agenda == NULL || *agenda == NULL)
        return;

    atual = (*agenda)->cabeca;
    while (atual != NULL) {
        proximo = atual->proximo;
        no_destruir(atual);
        atual = proximo;
    }

    free(*agenda);
    *agenda = NULL;
}
