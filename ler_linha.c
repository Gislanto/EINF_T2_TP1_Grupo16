#include <stdio.h>
#include <string.h>
#include "entrada.h"

void ler_linha(char *destino, size_t tamanho)
{
    size_t len;

    if (fgets(destino, (int)tamanho, stdin) != NULL) {
        len = strlen(destino);
        if (len > 0 && destino[len - 1] == '\n')
            destino[len - 1] = '\0';
    } else {
        destino[0] = '\0';
    }
}
