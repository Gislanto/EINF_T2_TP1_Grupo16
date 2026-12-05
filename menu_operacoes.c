#include <stdio.h>
#include "operacoes.h"
#include "entrada.h"

int menu_operacoes(void)
{
    printf("\n--- Operacoes da Agenda ---\n");
    printf("1. Inserir contacto\n");
    printf("2. Pesquisar contacto\n");
    printf("3. Remover contacto\n");
    printf("4. Listar contactos\n");
    printf("5. Voltar ao menu principal\n");
    printf("Escolha uma opcao: ");

    return ler_opcao();
}
