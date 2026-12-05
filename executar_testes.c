#include <stdio.h>
#include "testes.h"

void executar_testes(void)
{
    Agenda *agenda;
    Contacto encontrado;
    AgendaResultado resultado;

    agenda = agenda_criar();
    if (agenda == NULL) {
        printf("Erro ao criar a agenda.\n");
        return;
    }

    imprimir_resultado("inserir Gil", agenda_inserir(agenda, "Gil", "923000111", "gil@email.com"));
    imprimir_resultado("inserir Ana", agenda_inserir(agenda, "Ana", "923000222", "ana@email.com"));
    imprimir_resultado("inserir Bruno", agenda_inserir(agenda, "Bruno", "923000333", "bruno@email.com"));
    imprimir_resultado("inserir Ana (duplicado)", agenda_inserir(agenda, "Ana", "999999999", "outro@email.com"));
    imprimir_resultado("inserir Diana (telefone invalido)", agenda_inserir(agenda, "Diana", "12345678901", "diana@email.com"));
    imprimir_resultado("inserir Eva (email invalido)", agenda_inserir(agenda, "Eva", "923000444", "eva-email.com"));

    agenda_listar(agenda);
    printf("Tamanho: %zu\n", agenda_tamanho(agenda));

    resultado = agenda_pesquisar(agenda, "Bruno", &encontrado);
    imprimir_resultado("pesquisar Bruno", resultado);
    if (resultado == AGENDA_OK)
        printf("%s | %s | %s\n", encontrado.nome, encontrado.telefone, encontrado.email);

    imprimir_resultado("pesquisar Carla", agenda_pesquisar(agenda, "Carla", &encontrado));

    imprimir_resultado("remover Bruno", agenda_remover(agenda, "Bruno"));
    imprimir_resultado("remover Carla", agenda_remover(agenda, "Carla"));

    agenda_listar(agenda);
    printf("Tamanho: %zu\n", agenda_tamanho(agenda));

    agenda_libertar(&agenda);

    if (agenda == NULL)
        printf("agenda == NULL ? sim\n");
    else
        printf("agenda == NULL ? nao\n");
}
