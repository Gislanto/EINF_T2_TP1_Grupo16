#include <string.h>
#include "agenda_interna.h"

AgendaResultado agenda_remover(Agenda *agenda, const char *nome)
{
    No *anterior;
    No *atual;

    if (agenda == NULL || nome == NULL)
        return AGENDA_ERRO_ARGUMENTO_INVALIDO;

    anterior = NULL;
    atual = agenda->cabeca;

    while (atual != NULL && strcmp(atual->dados.nome, nome) < 0) {
        anterior = atual;
        atual = atual->proximo;
    }

    if (atual == NULL || strcmp(atual->dados.nome, nome) != 0)
        return AGENDA_ERRO_NAO_ENCONTRADO;

    if (anterior == NULL)
        agenda->cabeca = atual->proximo;
    else
        anterior->proximo = atual->proximo;

    no_destruir(atual);
    agenda->tamanho = agenda->tamanho - 1;

    return AGENDA_OK;
}
