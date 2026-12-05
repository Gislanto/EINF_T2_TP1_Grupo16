#include <stdlib.h>
#include "no.h"
#include "copiar_texto.h"

No *no_criar(const char *nome, const char *telefone, const char *email)
{
    No *no = malloc(sizeof(No));

    if (no == NULL)
        return NULL;

    copiar_texto(no->dados.nome, nome, NOME_MAX);
    copiar_texto(no->dados.telefone, telefone, TELEFONE_MAX);
    copiar_texto(no->dados.email, email, EMAIL_MAX);
    no->proximo = NULL;

    return no;
}
