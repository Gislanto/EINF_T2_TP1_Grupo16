#include <string.h>
#include "agenda_interna.h"

AgendaResultado agenda_pesquisar(const Agenda *agenda, const char *nome, Contacto *resultado)
{
    No *atual;

    if (agenda == NULL || nome == NULL)
        return AGENDA_ERRO_ARGUMENTO_INVALIDO;

    atual = agenda->cabeca;
    while (atual != NULL && strcmp(atual->dados.nome, nome) < 0)
        atual = atual->proximo;

    if (atual != NULL && strcmp(atual->dados.nome, nome) == 0) {
        if (resultado != NULL)
            *resultado = atual->dados;
        return AGENDA_OK;
    }

    return AGENDA_ERRO_NAO_ENCONTRADO;
}
