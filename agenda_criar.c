#include <stdlib.h>
#include "agenda_interna.h"

Agenda *agenda_criar(void)
{
    Agenda *agenda = malloc(sizeof(Agenda));

    if (agenda == NULL)
        return NULL;

    agenda->cabeca = NULL;
    agenda->tamanho = 0;

    return agenda;
}
