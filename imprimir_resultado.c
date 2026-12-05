#include <stdio.h>
#include "testes.h"

void imprimir_resultado(const char *operacao, AgendaResultado r)
{
    printf("[%s] -> ", operacao);

    if (r == AGENDA_OK)
        printf("OK\n");
    else if (r == AGENDA_ERRO_NOME_DUPLICADO)
        printf("ERRO: nome duplicado\n");
    else if (r == AGENDA_ERRO_ALOCACAO)
        printf("ERRO: falha de alocacao de memoria\n");
    else if (r == AGENDA_ERRO_NAO_ENCONTRADO)
        printf("ERRO: nome nao encontrado\n");
    else if (r == AGENDA_ERRO_TELEFONE_INVALIDO)
        printf("ERRO: telefone invalido\n");
    else if (r == AGENDA_ERRO_EMAIL_INVALIDO)
        printf("ERRO: email invalido\n");
    else
        printf("ERRO: argumento invalido\n");
}
