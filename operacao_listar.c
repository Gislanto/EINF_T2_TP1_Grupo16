#include <stdio.h>
#include "operacoes.h"
#include "esperar_enter_ou_tempo.h"

void operacao_listar(Agenda *agenda)
{
    agenda_listar(agenda);
    printf("Tamanho: %zu\n", agenda_tamanho(agenda));
    printf("\nPrime ENTER para limpar a tela (ou aguarda 1 minuto)...\n");
    esperar_enter_ou_tempo(60);
}
