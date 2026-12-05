#ifndef OPERACOES_H
#define OPERACOES_H

#include "agenda.h"

void operacao_inserir(Agenda *agenda);
void operacao_pesquisar(Agenda *agenda);
void operacao_remover(Agenda *agenda);
void operacao_listar(Agenda *agenda);

int menu_operacoes(void);
void executar_operacoes_manual(void);

#endif
