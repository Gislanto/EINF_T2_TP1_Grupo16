
#include <stdio.h>
#include <ctype.h>
#include "operacoes.h"
#include "entrada.h"

static int nome_valido(const char *nome)
{
    while (*nome != '\0') {
        if (!isspace((unsigned char)*nome))
            return 1;

        nome++;
    }

    return 0;
}

void operacao_inserir(Agenda *agenda)
{
    char nome[NOME_MAX];
    char telefone[32];
    char email[100];
    AgendaResultado resultado;

    do {
        printf("Nome: ");
        ler_linha(nome, sizeof(nome));

        if (!nome_valido(nome))
            printf("Erro: o nome nao pode estar vazio. Tente novamente.\n");

    } while (!nome_valido(nome));

    printf("Telefone (ate 9 digitos): ");
    ler_linha(telefone, sizeof(telefone));

    printf("Email (nome@dominio.ext): ");
    ler_linha(email, sizeof(email));

    resultado = agenda_inserir(agenda, nome, telefone, email);

    if (resultado == AGENDA_OK)
        printf("Contacto inserido com sucesso.\n");
    else if (resultado == AGENDA_ERRO_NOME_DUPLICADO)
        printf("Erro: ja existe um contacto com esse nome.\n");
    else if (resultado == AGENDA_ERRO_ALOCACAO)
        printf("Erro: falha de alocacao de memoria.\n");
    else if (resultado == AGENDA_ERRO_TELEFONE_INVALIDO)
        printf("Erro: telefone invalido, deve ter so digitos e no maximo 9.\n");
    else if (resultado == AGENDA_ERRO_EMAIL_INVALIDO)
        printf("Erro: email invalido, formato esperado e nome@dominio.ext\n");
    else
        printf("Erro: dados invalidos.\n");
}
