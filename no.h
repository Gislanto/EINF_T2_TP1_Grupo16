#ifndef NO_H
#define NO_H

#include "contacto.h"

typedef struct No {
    Contacto dados;
    struct No *proximo;
} No;

No *no_criar(const char *nome, const char *telefone, const char *email);
void no_destruir(No *no);

#endif
