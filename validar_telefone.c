#include "validacoes.h"

int validar_telefone(const char *telefone)
{
    int i = 0;
    int tamanho = 0;

    while (telefone[i] != '\0') {
        if (telefone[i] < '0' || telefone[i] > '9')
            return 0;
        tamanho = tamanho + 1;
        i = i + 1;
    }

    if (tamanho == 0 || tamanho > 9)
        return 0;

    return 1;
}
