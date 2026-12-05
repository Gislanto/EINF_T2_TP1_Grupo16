#include <stdlib.h>
#include "entrada.h"

int ler_opcao(void)
{
    char escolha[16];

    ler_linha(escolha, sizeof(escolha));

    return atoi(escolha);
}
