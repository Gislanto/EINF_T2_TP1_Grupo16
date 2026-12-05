#ifndef CONTACTO_H
#define CONTACTO_H

#define NOME_MAX 50
#define TELEFONE_MAX 20
#define EMAIL_MAX 50

typedef struct {
    char nome[NOME_MAX];
    char telefone[TELEFONE_MAX];
    char email[EMAIL_MAX];
} Contacto;

#endif
