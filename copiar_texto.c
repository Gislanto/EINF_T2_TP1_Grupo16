#include "copiar_texto.h"

void copiar_texto(char *destino, const char *origem, int tamanho)
{
    int i = 0;

    while (origem[i] != '\0' && i < tamanho - 1) {
        destino[i] = origem[i];
        i = i + 1;
    }

    destino[i] = '\0';
}
