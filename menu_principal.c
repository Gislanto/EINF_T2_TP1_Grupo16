#include <stdio.h>
#include "menu_principal.h"
#include "entrada.h"

int menu_principal(void)
{
    printf("\n===== AGENDA DE CONTACTOS =====\n");
    printf("1. Executar testes automaticos\n");
    printf("2. Usar a agenda manualmente\n");
    printf("3. Sair\n");
    printf("Escolha uma opcao: ");

    return ler_opcao();
}
