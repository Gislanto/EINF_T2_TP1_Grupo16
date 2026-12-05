#ifndef AGENDA_H
#define AGENDA_H

#include <stddef.h>
#include "contacto.h"

typedef struct Agenda Agenda;

typedef enum {
    AGENDA_OK = 0,
    AGENDA_ERRO_NOME_DUPLICADO = -1,
    AGENDA_ERRO_ALOCACAO = -2,
    AGENDA_ERRO_NAO_ENCONTRADO = -3,
    AGENDA_ERRO_ARGUMENTO_INVALIDO = -4,
    AGENDA_ERRO_TELEFONE_INVALIDO = -5,
    AGENDA_ERRO_EMAIL_INVALIDO = -6
} AgendaResultado;

Agenda *agenda_criar(void);
void agenda_libertar(Agenda **agenda);

AgendaResultado agenda_inserir(Agenda *agenda, const char *nome, const char *telefone, const char *email);
AgendaResultado agenda_pesquisar(const Agenda *agenda, const char *nome, Contacto *resultado);
AgendaResultado agenda_remover(Agenda *agenda, const char *nome);

void agenda_listar(const Agenda *agenda);
size_t agenda_tamanho(const Agenda *agenda);

#endif
