#include <stdio.h>
#include "operacoes.h"

void operacao_listar(Agenda *agenda)
{
    agenda_listar(agenda);
    printf("Tamanho: %zu\n", agenda_tamanho(agenda));
}
