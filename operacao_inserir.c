#include <stdio.h>
#include "operacoes.h"
#include "entrada.h"

void operacao_inserir(Agenda *agenda)
{
    char nome[NOME_MAX];
    char telefone[TELEFONE_MAX];
    char email[EMAIL_MAX];
    AgendaResultado resultado;

    printf("Nome: ");
    ler_linha(nome, sizeof(nome));
    printf("Telefone: ");
    ler_linha(telefone, sizeof(telefone));
    printf("Email: ");
    ler_linha(email, sizeof(email));

    resultado = agenda_inserir(agenda, nome, telefone, email);

    if (resultado == AGENDA_OK)
        printf("Contacto inserido com sucesso.\n");
    else if (resultado == AGENDA_ERRO_NOME_DUPLICADO)
        printf("Erro: ja existe um contacto com esse nome.\n");
    else if (resultado == AGENDA_ERRO_ALOCACAO)
        printf("Erro: falha de alocacao de memoria.\n");
    else
        printf("Erro: dados invalidos.\n");
}
