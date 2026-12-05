#include "agenda_interna.h"

size_t agenda_tamanho(const Agenda *agenda)
{
    if (agenda == NULL)
        return 0;

    return agenda->tamanho;
}
