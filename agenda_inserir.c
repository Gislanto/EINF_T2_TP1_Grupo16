#include <string.h>
#include "agenda_interna.h"
#include "validacoes.h"

AgendaResultado agenda_inserir(Agenda *agenda, const char *nome, const char *telefone, const char *email)
{
    No *anterior;
    No *atual;
    No *novo;

    if (agenda == NULL || nome == NULL || telefone == NULL || email == NULL)
        return AGENDA_ERRO_ARGUMENTO_INVALIDO;

    if (!validar_telefone(telefone))
        return AGENDA_ERRO_TELEFONE_INVALIDO;

    if (!validar_email(email))
        return AGENDA_ERRO_EMAIL_INVALIDO;

    anterior = NULL;
    atual = agenda->cabeca;

    while (atual != NULL && strcmp(atual->dados.nome, nome) < 0) {
        anterior = atual;
        atual = atual->proximo;
    }

    if (atual != NULL && strcmp(atual->dados.nome, nome) == 0)
        return AGENDA_ERRO_NOME_DUPLICADO;

    novo = no_criar(nome, telefone, email);
    if (novo == NULL)
        return AGENDA_ERRO_ALOCACAO;

    novo->proximo = atual;
    if (anterior == NULL)
        agenda->cabeca = novo;
    else
        anterior->proximo = novo;

    agenda->tamanho = agenda->tamanho + 1;

    return AGENDA_OK;
}
